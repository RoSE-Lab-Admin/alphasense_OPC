// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "alphasense_opc_msgs/msg/detail/opc_histogram__functions.h"
#include "alphasense_opc_msgs/msg/detail/opc_histogram__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace alphasense_opc_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void OPCHistogram_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) alphasense_opc_msgs::msg::OPCHistogram(_init);
}

void OPCHistogram_fini_function(void * message_memory)
{
  auto typed_message = static_cast<alphasense_opc_msgs::msg::OPCHistogram *>(message_memory);
  typed_message->~OPCHistogram();
}

size_t size_function__OPCHistogram__bin_counts(const void * untyped_member)
{
  (void)untyped_member;
  return 24;
}

const void * get_const_function__OPCHistogram__bin_counts(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void * get_function__OPCHistogram__bin_counts(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 24> *>(untyped_member);
  return &member[index];
}

void fetch_function__OPCHistogram__bin_counts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__OPCHistogram__bin_counts(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__OPCHistogram__bin_counts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__OPCHistogram__bin_counts(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__OPCHistogram__mtof(const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * get_const_function__OPCHistogram__mtof(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void * get_function__OPCHistogram__mtof(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void fetch_function__OPCHistogram__mtof(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__OPCHistogram__mtof(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__OPCHistogram__mtof(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__OPCHistogram__mtof(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember OPCHistogram_message_member_array[10] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "bin_counts",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    24,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, bin_counts),  // bytes offset in struct
    nullptr,  // default value
    size_function__OPCHistogram__bin_counts,  // size() function pointer
    get_const_function__OPCHistogram__bin_counts,  // get_const(index) function pointer
    get_function__OPCHistogram__bin_counts,  // get(index) function pointer
    fetch_function__OPCHistogram__bin_counts,  // fetch(index, &value) function pointer
    assign_function__OPCHistogram__bin_counts,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "mtof",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, mtof),  // bytes offset in struct
    nullptr,  // default value
    size_function__OPCHistogram__mtof,  // size() function pointer
    get_const_function__OPCHistogram__mtof,  // get_const(index) function pointer
    get_function__OPCHistogram__mtof,  // get(index) function pointer
    fetch_function__OPCHistogram__mtof,  // fetch(index, &value) function pointer
    assign_function__OPCHistogram__mtof,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "sample_flow_rate",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, sample_flow_rate),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "sampling_period",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, sampling_period),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pm1",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, pm1),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pm2_5",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, pm2_5),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pm10",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, pm10),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "temperature",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, temperature),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "relative_humidity",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(alphasense_opc_msgs::msg::OPCHistogram, relative_humidity),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers OPCHistogram_message_members = {
  "alphasense_opc_msgs::msg",  // message namespace
  "OPCHistogram",  // message name
  10,  // number of fields
  sizeof(alphasense_opc_msgs::msg::OPCHistogram),
  false,  // has_any_key_member_
  OPCHistogram_message_member_array,  // message members
  OPCHistogram_init_function,  // function to initialize message memory (memory has to be allocated)
  OPCHistogram_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t OPCHistogram_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &OPCHistogram_message_members,
  get_message_typesupport_handle_function,
  &alphasense_opc_msgs__msg__OPCHistogram__get_type_hash,
  &alphasense_opc_msgs__msg__OPCHistogram__get_type_description,
  &alphasense_opc_msgs__msg__OPCHistogram__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace alphasense_opc_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<alphasense_opc_msgs::msg::OPCHistogram>()
{
  return &::alphasense_opc_msgs::msg::rosidl_typesupport_introspection_cpp::OPCHistogram_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, alphasense_opc_msgs, msg, OPCHistogram)() {
  return &::alphasense_opc_msgs::msg::rosidl_typesupport_introspection_cpp::OPCHistogram_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
