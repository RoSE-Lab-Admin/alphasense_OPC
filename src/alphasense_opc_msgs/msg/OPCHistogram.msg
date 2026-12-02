# msg/OPCHistogram.msg
std_msgs/Header header             # stamp = time of the read, frame_id = sensor mount

float32[24] bin_counts             # particle counts per size bin over sampling_period
float32[4] mtof                    # bin 1/3/5/7 mean time-of-flight (us)
float32 sample_flow_rate           # ml/s
float32 sampling_period            # seconds of data this message covers

float32 pm1                        # ug/m^3
float32 pm2_5                      # ug/m^3
float32 pm10                       # ug/m^3

float32 temperature                # degC
float32 relative_humidity          # percent 0–100