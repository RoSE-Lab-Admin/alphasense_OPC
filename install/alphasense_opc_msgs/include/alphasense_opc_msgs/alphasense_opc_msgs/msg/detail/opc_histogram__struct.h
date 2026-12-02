// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "alphasense_opc_msgs/msg/opc_histogram.h"


#ifndef ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__STRUCT_H_
#define ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/OPCHistogram in the package alphasense_opc_msgs.
/**
  * msg/OPCHistogram.msg
 */
typedef struct alphasense_opc_msgs__msg__OPCHistogram
{
  /// stamp = time of the read, frame_id = sensor mount
  std_msgs__msg__Header header;
  /// particle counts per size bin over sampling_period
  float bin_counts[24];
  /// bin 1/3/5/7 mean time-of-flight (us)
  float mtof[4];
  /// ml/s
  float sample_flow_rate;
  /// seconds of data this message covers
  float sampling_period;
  /// ug/m^3
  float pm1;
  /// ug/m^3
  float pm2_5;
  /// ug/m^3
  float pm10;
  /// degC
  float temperature;
  /// percent 0–100
  float relative_humidity;
} alphasense_opc_msgs__msg__OPCHistogram;

// Struct for a sequence of alphasense_opc_msgs__msg__OPCHistogram.
typedef struct alphasense_opc_msgs__msg__OPCHistogram__Sequence
{
  alphasense_opc_msgs__msg__OPCHistogram * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} alphasense_opc_msgs__msg__OPCHistogram__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__STRUCT_H_
