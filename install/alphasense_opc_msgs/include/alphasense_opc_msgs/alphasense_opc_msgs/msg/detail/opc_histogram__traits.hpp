// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "alphasense_opc_msgs/msg/opc_histogram.hpp"


#ifndef ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__TRAITS_HPP_
#define ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "alphasense_opc_msgs/msg/detail/opc_histogram__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace alphasense_opc_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const OPCHistogram & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: bin_counts
  {
    if (msg.bin_counts.size() == 0) {
      out << "bin_counts: []";
    } else {
      out << "bin_counts: [";
      size_t pending_items = msg.bin_counts.size();
      for (auto item : msg.bin_counts) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: mtof
  {
    if (msg.mtof.size() == 0) {
      out << "mtof: []";
    } else {
      out << "mtof: [";
      size_t pending_items = msg.mtof.size();
      for (auto item : msg.mtof) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: sample_flow_rate
  {
    out << "sample_flow_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.sample_flow_rate, out);
    out << ", ";
  }

  // member: sampling_period
  {
    out << "sampling_period: ";
    rosidl_generator_traits::value_to_yaml(msg.sampling_period, out);
    out << ", ";
  }

  // member: pm1
  {
    out << "pm1: ";
    rosidl_generator_traits::value_to_yaml(msg.pm1, out);
    out << ", ";
  }

  // member: pm2_5
  {
    out << "pm2_5: ";
    rosidl_generator_traits::value_to_yaml(msg.pm2_5, out);
    out << ", ";
  }

  // member: pm10
  {
    out << "pm10: ";
    rosidl_generator_traits::value_to_yaml(msg.pm10, out);
    out << ", ";
  }

  // member: temperature
  {
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << ", ";
  }

  // member: relative_humidity
  {
    out << "relative_humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.relative_humidity, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const OPCHistogram & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: bin_counts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.bin_counts.size() == 0) {
      out << "bin_counts: []\n";
    } else {
      out << "bin_counts:\n";
      for (auto item : msg.bin_counts) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: mtof
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.mtof.size() == 0) {
      out << "mtof: []\n";
    } else {
      out << "mtof:\n";
      for (auto item : msg.mtof) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: sample_flow_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sample_flow_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.sample_flow_rate, out);
    out << "\n";
  }

  // member: sampling_period
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sampling_period: ";
    rosidl_generator_traits::value_to_yaml(msg.sampling_period, out);
    out << "\n";
  }

  // member: pm1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm1: ";
    rosidl_generator_traits::value_to_yaml(msg.pm1, out);
    out << "\n";
  }

  // member: pm2_5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm2_5: ";
    rosidl_generator_traits::value_to_yaml(msg.pm2_5, out);
    out << "\n";
  }

  // member: pm10
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pm10: ";
    rosidl_generator_traits::value_to_yaml(msg.pm10, out);
    out << "\n";
  }

  // member: temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << "\n";
  }

  // member: relative_humidity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "relative_humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.relative_humidity, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const OPCHistogram & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace alphasense_opc_msgs

namespace rosidl_generator_traits
{

[[deprecated("use alphasense_opc_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const alphasense_opc_msgs::msg::OPCHistogram & msg,
  std::ostream & out, size_t indentation = 0)
{
  alphasense_opc_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use alphasense_opc_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const alphasense_opc_msgs::msg::OPCHistogram & msg)
{
  return alphasense_opc_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<alphasense_opc_msgs::msg::OPCHistogram>()
{
  return "alphasense_opc_msgs::msg::OPCHistogram";
}

template<>
inline const char * name<alphasense_opc_msgs::msg::OPCHistogram>()
{
  return "alphasense_opc_msgs/msg/OPCHistogram";
}

template<>
struct has_fixed_size<alphasense_opc_msgs::msg::OPCHistogram>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<alphasense_opc_msgs::msg::OPCHistogram>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<alphasense_opc_msgs::msg::OPCHistogram>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__TRAITS_HPP_
