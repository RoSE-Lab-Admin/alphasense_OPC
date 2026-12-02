// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice
#ifndef ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "alphasense_opc_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "alphasense_opc_msgs/msg/detail/opc_histogram__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
bool cdr_serialize_alphasense_opc_msgs__msg__OPCHistogram(
  const alphasense_opc_msgs__msg__OPCHistogram * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
bool cdr_deserialize_alphasense_opc_msgs__msg__OPCHistogram(
  eprosima::fastcdr::Cdr &,
  alphasense_opc_msgs__msg__OPCHistogram * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
size_t get_serialized_size_alphasense_opc_msgs__msg__OPCHistogram(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
size_t max_serialized_size_alphasense_opc_msgs__msg__OPCHistogram(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
bool cdr_serialize_key_alphasense_opc_msgs__msg__OPCHistogram(
  const alphasense_opc_msgs__msg__OPCHistogram * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
size_t get_serialized_size_key_alphasense_opc_msgs__msg__OPCHistogram(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
size_t max_serialized_size_key_alphasense_opc_msgs__msg__OPCHistogram(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_alphasense_opc_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, alphasense_opc_msgs, msg, OPCHistogram)();

#ifdef __cplusplus
}
#endif

#endif  // ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
