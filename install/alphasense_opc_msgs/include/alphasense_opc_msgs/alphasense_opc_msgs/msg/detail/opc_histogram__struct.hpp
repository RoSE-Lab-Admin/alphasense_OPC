// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "alphasense_opc_msgs/msg/opc_histogram.hpp"


#ifndef ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__STRUCT_HPP_
#define ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__alphasense_opc_msgs__msg__OPCHistogram __attribute__((deprecated))
#else
# define DEPRECATED__alphasense_opc_msgs__msg__OPCHistogram __declspec(deprecated)
#endif

namespace alphasense_opc_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct OPCHistogram_
{
  using Type = OPCHistogram_<ContainerAllocator>;

  explicit OPCHistogram_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<float, 24>::iterator, float>(this->bin_counts.begin(), this->bin_counts.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->mtof.begin(), this->mtof.end(), 0.0f);
      this->sample_flow_rate = 0.0f;
      this->sampling_period = 0.0f;
      this->pm1 = 0.0f;
      this->pm2_5 = 0.0f;
      this->pm10 = 0.0f;
      this->temperature = 0.0f;
      this->relative_humidity = 0.0f;
    }
  }

  explicit OPCHistogram_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    bin_counts(_alloc),
    mtof(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<float, 24>::iterator, float>(this->bin_counts.begin(), this->bin_counts.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->mtof.begin(), this->mtof.end(), 0.0f);
      this->sample_flow_rate = 0.0f;
      this->sampling_period = 0.0f;
      this->pm1 = 0.0f;
      this->pm2_5 = 0.0f;
      this->pm10 = 0.0f;
      this->temperature = 0.0f;
      this->relative_humidity = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _bin_counts_type =
    std::array<float, 24>;
  _bin_counts_type bin_counts;
  using _mtof_type =
    std::array<float, 4>;
  _mtof_type mtof;
  using _sample_flow_rate_type =
    float;
  _sample_flow_rate_type sample_flow_rate;
  using _sampling_period_type =
    float;
  _sampling_period_type sampling_period;
  using _pm1_type =
    float;
  _pm1_type pm1;
  using _pm2_5_type =
    float;
  _pm2_5_type pm2_5;
  using _pm10_type =
    float;
  _pm10_type pm10;
  using _temperature_type =
    float;
  _temperature_type temperature;
  using _relative_humidity_type =
    float;
  _relative_humidity_type relative_humidity;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__bin_counts(
    const std::array<float, 24> & _arg)
  {
    this->bin_counts = _arg;
    return *this;
  }
  Type & set__mtof(
    const std::array<float, 4> & _arg)
  {
    this->mtof = _arg;
    return *this;
  }
  Type & set__sample_flow_rate(
    const float & _arg)
  {
    this->sample_flow_rate = _arg;
    return *this;
  }
  Type & set__sampling_period(
    const float & _arg)
  {
    this->sampling_period = _arg;
    return *this;
  }
  Type & set__pm1(
    const float & _arg)
  {
    this->pm1 = _arg;
    return *this;
  }
  Type & set__pm2_5(
    const float & _arg)
  {
    this->pm2_5 = _arg;
    return *this;
  }
  Type & set__pm10(
    const float & _arg)
  {
    this->pm10 = _arg;
    return *this;
  }
  Type & set__temperature(
    const float & _arg)
  {
    this->temperature = _arg;
    return *this;
  }
  Type & set__relative_humidity(
    const float & _arg)
  {
    this->relative_humidity = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator> *;
  using ConstRawPtr =
    const alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__alphasense_opc_msgs__msg__OPCHistogram
    std::shared_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__alphasense_opc_msgs__msg__OPCHistogram
    std::shared_ptr<alphasense_opc_msgs::msg::OPCHistogram_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const OPCHistogram_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->bin_counts != other.bin_counts) {
      return false;
    }
    if (this->mtof != other.mtof) {
      return false;
    }
    if (this->sample_flow_rate != other.sample_flow_rate) {
      return false;
    }
    if (this->sampling_period != other.sampling_period) {
      return false;
    }
    if (this->pm1 != other.pm1) {
      return false;
    }
    if (this->pm2_5 != other.pm2_5) {
      return false;
    }
    if (this->pm10 != other.pm10) {
      return false;
    }
    if (this->temperature != other.temperature) {
      return false;
    }
    if (this->relative_humidity != other.relative_humidity) {
      return false;
    }
    return true;
  }
  bool operator!=(const OPCHistogram_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct OPCHistogram_

// alias to use template instance with default allocator
using OPCHistogram =
  alphasense_opc_msgs::msg::OPCHistogram_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace alphasense_opc_msgs

#endif  // ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__STRUCT_HPP_
