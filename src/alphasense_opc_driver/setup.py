from glob import glob
import os

from setuptools import find_packages, setup

package_name = 'alphasense_opc_driver'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        (os.path.join('share', package_name, 'launch'), glob('launch/*.launch.py')),
        (os.path.join('share', package_name, 'config'), glob('config/*.yaml')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='cameron',
    maintainer_email='enderman9523@gmail.com',
    description='ROS 2 driver for the Alphasense OPC-N3 over a USB-ISS SPI adapter',
    license='TODO: License declaration',
    entry_points={
        'console_scripts': [
            'opc_driver = alphasense_opc_driver.npc_o3_driver:main',
        ],
    },
)
