// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "alphasense_opc_msgs/msg/opc_histogram.hpp"


#ifndef ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__BUILDER_HPP_
#define ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "alphasense_opc_msgs/msg/detail/opc_histogram__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace alphasense_opc_msgs
{

namespace msg
{

namespace builder
{

class Init_OPCHistogram_relative_humidity
{
public:
  explicit Init_OPCHistogram_relative_humidity(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  ::alphasense_opc_msgs::msg::OPCHistogram relative_humidity(::alphasense_opc_msgs::msg::OPCHistogram::_relative_humidity_type arg)
  {
    msg_.relative_humidity = std::move(arg);
    return std::move(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_temperature
{
public:
  explicit Init_OPCHistogram_temperature(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_relative_humidity temperature(::alphasense_opc_msgs::msg::OPCHistogram::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return Init_OPCHistogram_relative_humidity(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_pm10
{
public:
  explicit Init_OPCHistogram_pm10(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_temperature pm10(::alphasense_opc_msgs::msg::OPCHistogram::_pm10_type arg)
  {
    msg_.pm10 = std::move(arg);
    return Init_OPCHistogram_temperature(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_pm2_5
{
public:
  explicit Init_OPCHistogram_pm2_5(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_pm10 pm2_5(::alphasense_opc_msgs::msg::OPCHistogram::_pm2_5_type arg)
  {
    msg_.pm2_5 = std::move(arg);
    return Init_OPCHistogram_pm10(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_pm1
{
public:
  explicit Init_OPCHistogram_pm1(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_pm2_5 pm1(::alphasense_opc_msgs::msg::OPCHistogram::_pm1_type arg)
  {
    msg_.pm1 = std::move(arg);
    return Init_OPCHistogram_pm2_5(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_sampling_period
{
public:
  explicit Init_OPCHistogram_sampling_period(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_pm1 sampling_period(::alphasense_opc_msgs::msg::OPCHistogram::_sampling_period_type arg)
  {
    msg_.sampling_period = std::move(arg);
    return Init_OPCHistogram_pm1(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_sample_flow_rate
{
public:
  explicit Init_OPCHistogram_sample_flow_rate(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_sampling_period sample_flow_rate(::alphasense_opc_msgs::msg::OPCHistogram::_sample_flow_rate_type arg)
  {
    msg_.sample_flow_rate = std::move(arg);
    return Init_OPCHistogram_sampling_period(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_mtof
{
public:
  explicit Init_OPCHistogram_mtof(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_sample_flow_rate mtof(::alphasense_opc_msgs::msg::OPCHistogram::_mtof_type arg)
  {
    msg_.mtof = std::move(arg);
    return Init_OPCHistogram_sample_flow_rate(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_bin_counts
{
public:
  explicit Init_OPCHistogram_bin_counts(::alphasense_opc_msgs::msg::OPCHistogram & msg)
  : msg_(msg)
  {}
  Init_OPCHistogram_mtof bin_counts(::alphasense_opc_msgs::msg::OPCHistogram::_bin_counts_type arg)
  {
    msg_.bin_counts = std::move(arg);
    return Init_OPCHistogram_mtof(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

class Init_OPCHistogram_header
{
public:
  Init_OPCHistogram_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OPCHistogram_bin_counts header(::alphasense_opc_msgs::msg::OPCHistogram::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_OPCHistogram_bin_counts(msg_);
  }

private:
  ::alphasense_opc_msgs::msg::OPCHistogram msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::alphasense_opc_msgs::msg::OPCHistogram>()
{
  return alphasense_opc_msgs::msg::builder::Init_OPCHistogram_header();
}

}  // namespace alphasense_opc_msgs

#endif  // ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__BUILDER_HPP_
