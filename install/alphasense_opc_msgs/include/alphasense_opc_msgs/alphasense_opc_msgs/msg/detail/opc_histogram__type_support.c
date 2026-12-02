// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "alphasense_opc_msgs/msg/detail/opc_histogram__rosidl_typesupport_introspection_c.h"
#include "alphasense_opc_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "alphasense_opc_msgs/msg/detail/opc_histogram__functions.h"
#include "alphasense_opc_msgs/msg/detail/opc_histogram__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  alphasense_opc_msgs__msg__OPCHistogram__init(message_memory);
}

void alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_fini_function(void * message_memory)
{
  alphasense_opc_msgs__msg__OPCHistogram__fini(message_memory);
}

size_t alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__size_function__OPCHistogram__bin_counts(
  const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_const_function__OPCHistogram__bin_counts(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_function__OPCHistogram__bin_counts(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__fetch_function__OPCHistogram__bin_counts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_const_function__OPCHistogram__bin_counts(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__assign_function__OPCHistogram__bin_counts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_function__OPCHistogram__bin_counts(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__size_function__OPCHistogram__mtof(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_const_function__OPCHistogram__mtof(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_function__OPCHistogram__mtof(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__fetch_function__OPCHistogram__mtof(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_const_function__OPCHistogram__mtof(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__assign_function__OPCHistogram__mtof(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_function__OPCHistogram__mtof(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_member_array[10] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "bin_counts",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, bin_counts),  // bytes offset in struct
    NULL,  // default value
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__size_function__OPCHistogram__bin_counts,  // size() function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_const_function__OPCHistogram__bin_counts,  // get_const(index) function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_function__OPCHistogram__bin_counts,  // get(index) function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__fetch_function__OPCHistogram__bin_counts,  // fetch(index, &value) function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__assign_function__OPCHistogram__bin_counts,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "mtof",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, mtof),  // bytes offset in struct
    NULL,  // default value
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__size_function__OPCHistogram__mtof,  // size() function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_const_function__OPCHistogram__mtof,  // get_const(index) function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__get_function__OPCHistogram__mtof,  // get(index) function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__fetch_function__OPCHistogram__mtof,  // fetch(index, &value) function pointer
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__assign_function__OPCHistogram__mtof,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "sample_flow_rate",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, sample_flow_rate),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "sampling_period",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, sampling_period),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pm1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, pm1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pm2_5",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, pm2_5),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pm10",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, pm10),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "temperature",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, temperature),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "relative_humidity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs__msg__OPCHistogram, relative_humidity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_members = {
  "alphasense_opc_msgs__msg",  // message namespace
  "OPCHistogram",  // message name
  10,  // number of fields
  sizeof(alphasense_opc_msgs__msg__OPCHistogram),
  false,  // has_any_key_member_
  alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_member_array,  // message members
  alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_init_function,  // function to initialize message memory (memory has to be allocated)
  alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_type_support_handle = {
  0,
  &alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_members,
  get_message_typesupport_handle_function,
  &alphasense_opc_msgs__msg__OPCHistogram__get_type_hash,
  &alphasense_opc_msgs__msg__OPCHistogram__get_type_description,
  &alphasense_opc_msgs__msg__OPCHistogram__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_alphasense_opc_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, alphasense_opc_msgs, msg, OPCHistogram)() {
  alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_type_support_handle.typesupport_identifier) {
    alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &alphasense_opc_msgs__msg__OPCHistogram__rosidl_typesupport_introspection_c__OPCHistogram_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
