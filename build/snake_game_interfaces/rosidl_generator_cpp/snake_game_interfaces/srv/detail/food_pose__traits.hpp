// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from snake_game_interfaces:srv/FoodPose.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "snake_game_interfaces/srv/food_pose.hpp"


#ifndef SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__TRAITS_HPP_
#define SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "snake_game_interfaces/srv/detail/food_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace snake_game_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const FoodPose_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: food_x
  {
    out << "food_x: ";
    rosidl_generator_traits::value_to_yaml(msg.food_x, out);
    out << ", ";
  }

  // member: food_y
  {
    out << "food_y: ";
    rosidl_generator_traits::value_to_yaml(msg.food_y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FoodPose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: food_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "food_x: ";
    rosidl_generator_traits::value_to_yaml(msg.food_x, out);
    out << "\n";
  }

  // member: food_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "food_y: ";
    rosidl_generator_traits::value_to_yaml(msg.food_y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FoodPose_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace snake_game_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use snake_game_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const snake_game_interfaces::srv::FoodPose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  snake_game_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use snake_game_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const snake_game_interfaces::srv::FoodPose_Request & msg)
{
  return snake_game_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<snake_game_interfaces::srv::FoodPose_Request>()
{
  return "snake_game_interfaces::srv::FoodPose_Request";
}

template<>
inline const char * name<snake_game_interfaces::srv::FoodPose_Request>()
{
  return "snake_game_interfaces/srv/FoodPose_Request";
}

template<>
struct has_fixed_size<snake_game_interfaces::srv::FoodPose_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<snake_game_interfaces::srv::FoodPose_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<snake_game_interfaces::srv::FoodPose_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace snake_game_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const FoodPose_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FoodPose_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FoodPose_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace snake_game_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use snake_game_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const snake_game_interfaces::srv::FoodPose_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  snake_game_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use snake_game_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const snake_game_interfaces::srv::FoodPose_Response & msg)
{
  return snake_game_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<snake_game_interfaces::srv::FoodPose_Response>()
{
  return "snake_game_interfaces::srv::FoodPose_Response";
}

template<>
inline const char * name<snake_game_interfaces::srv::FoodPose_Response>()
{
  return "snake_game_interfaces/srv/FoodPose_Response";
}

template<>
struct has_fixed_size<snake_game_interfaces::srv::FoodPose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<snake_game_interfaces::srv::FoodPose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<snake_game_interfaces::srv::FoodPose_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace snake_game_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const FoodPose_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FoodPose_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FoodPose_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace snake_game_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use snake_game_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const snake_game_interfaces::srv::FoodPose_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  snake_game_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use snake_game_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const snake_game_interfaces::srv::FoodPose_Event & msg)
{
  return snake_game_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<snake_game_interfaces::srv::FoodPose_Event>()
{
  return "snake_game_interfaces::srv::FoodPose_Event";
}

template<>
inline const char * name<snake_game_interfaces::srv::FoodPose_Event>()
{
  return "snake_game_interfaces/srv/FoodPose_Event";
}

template<>
struct has_fixed_size<snake_game_interfaces::srv::FoodPose_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<snake_game_interfaces::srv::FoodPose_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<snake_game_interfaces::srv::FoodPose_Request>::value && has_bounded_size<snake_game_interfaces::srv::FoodPose_Response>::value> {};

template<>
struct is_message<snake_game_interfaces::srv::FoodPose_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<snake_game_interfaces::srv::FoodPose>()
{
  return "snake_game_interfaces::srv::FoodPose";
}

template<>
inline const char * name<snake_game_interfaces::srv::FoodPose>()
{
  return "snake_game_interfaces/srv/FoodPose";
}

template<>
struct has_fixed_size<snake_game_interfaces::srv::FoodPose>
  : std::integral_constant<
    bool,
    has_fixed_size<snake_game_interfaces::srv::FoodPose_Request>::value &&
    has_fixed_size<snake_game_interfaces::srv::FoodPose_Response>::value
  >
{
};

template<>
struct has_bounded_size<snake_game_interfaces::srv::FoodPose>
  : std::integral_constant<
    bool,
    has_bounded_size<snake_game_interfaces::srv::FoodPose_Request>::value &&
    has_bounded_size<snake_game_interfaces::srv::FoodPose_Response>::value
  >
{
};

template<>
struct is_service<snake_game_interfaces::srv::FoodPose>
  : std::true_type
{
};

template<>
struct is_service_request<snake_game_interfaces::srv::FoodPose_Request>
  : std::true_type
{
};

template<>
struct is_service_response<snake_game_interfaces::srv::FoodPose_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__TRAITS_HPP_
