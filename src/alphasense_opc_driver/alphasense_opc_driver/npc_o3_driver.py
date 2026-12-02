#System packages imports
from time import sleep

#NPC Driver Imports
from usbiss.spi import SPI
import opcng as opc

#ROS2 imports
import rclpy
from rclpy.node import Node
from alphasense_opc_msgs.msg import OPCHistogram
from sensor_msgs.msg import RelativeHumidity, Temperature



class MinimalPublisher(Node):

    def __init__(self):
        super().__init__('alphasense_publisher')

        #declare parameters
        self.declare_parameter("histogram_topic", "OPCHistogram")
        self.declare_parameter("humidity_topic", "OPCHumidity")
        self.declare_parameter("temperature_topic", "OPCTemperature")
        self.declare_parameter("temp_humidity_enable", True)
        self.declare_parameter("update_rate", 5) #update rate in seconds
        self.declare_parameter("port", '/dev/ttyACM0')

        #collect parameters
        hist_topic_ = self.get_parameter('histogram_topic').value
        humid_topic_ = self.get_parameter('humidity_topic').value
        temp_topic_ = self.get_parameter('temperature_topic').value
        self.en_extra_topics_ = self.get_parameter('temp_humidity_enable').value
        update_rate_ = self.get_parameter('update_rate').value
        alphasense_port_ = self.get_parameter('port').value

        self.histpublisher_ = self.create_publisher(OPCHistogram, hist_topic_, 10)
        if self.en_extra_topics_:
            self.humidpublisher_ = self.create_publisher(RelativeHumidity, humid_topic_, 10)
            self.temppublisher_ = self.create_publisher(Temperature, temp_topic_, 10)

        self.timer = self.create_timer(update_rate_, self.timer_callback)

        # Build the connector
        spi = SPI(alphasense_port_)
        spi.mode = 1
        spi.max_speed_hz = 500000
        spi.lsbfirst = False

        self.alpha = opc.detect(spi)

        print(f'device information: {self.alpha.info()}')
        print(f'serial: {self.alpha.serial()}')
        print(f'firmware version: {self.alpha.fwversion()}')

        # Turn on the device
        self.alpha.on()

    def timer_callback(self):
        h = self.alpha.histogram()
        if h is None:
            self.get_logger().warn('OPC-N3 checksum/read failure')
            return
        stamp = self.get_clock().now().to_msg()

        histmsg = OPCHistogram()
        histmsg.header.stamp= stamp
        
        histmsg.bin_counts = [float(h[f'Bin {i}']) for i in range(24)]
        histmsg.mtof = [float(h[f'Bin{i} MToF']) for i in (1, 3, 5, 7)]
        histmsg.sample_flow_rate = float(h['SFR'])
        histmsg.sampling_period = float(h['Sampling Period'])
        histmsg.pm1, histmsg.pm2_5, histmsg.pm10 = float(h['PM1']), float(h['PM2.5']), float(h['PM10'])
        histmsg.temperature = float(h['Temperature'])
        histmsg.relative_humidity = float(h['Relative humidity'])

        self.histpublisher_.publish(histmsg)

        if self.en_extra_topics_:
            humidmsg = RelativeHumidity()
            tempmsg = Temperature()
            humidmsg.header.stamp = stamp
            tempmsg.header.stamp = stamp

            humidmsg.relative_humidity = float(h['Relative humidity']) / 100.0
            tempmsg.temperature = float(h['Temperature'])

            self.humidpublisher_.publish(humidmsg)
            self.temppublisher_.publish(tempmsg)

        return



    def destroy_node(self):
        try:
            self.alpha.off()
        finally:
            super().destroy_node()


def main(args=None):
    rclpy.init(args=args)

    alphasense_publisher = MinimalPublisher()

    rclpy.spin(alphasense_publisher)

    # Destroy the node explicitly
    # (optional - otherwise it will be done automatically
    # when the garbage collector destroys the node object)
    alphasense_publisher.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
