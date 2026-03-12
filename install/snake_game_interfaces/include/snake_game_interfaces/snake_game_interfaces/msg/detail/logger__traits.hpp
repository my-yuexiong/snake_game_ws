// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "snake_game_interfaces/msg/logger.hpp"


#ifndef SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__TRAITS_HPP_
#define SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "snake_game_interfaces/msg/detail/logger__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace snake_game_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const Logger & msg,
  std::ostream & out)
{
  out << "{";
  // member: direction
  {
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << ", ";
  }

  // member: score
  {
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Logger & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << "\n";
  }

  // member: score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Logger & msg, bool use_flow_style = false)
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

}  // namespace snake_game_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use snake_game_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const snake_game_interfaces::msg::Logger & msg,
  std::ostream & out, size_t indentation = 0)
{
  snake_game_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use snake_game_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const snake_game_interfaces::msg::Logger & msg)
{
  return snake_game_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<snake_game_interfaces::msg::Logger>()
{
  return "snake_game_interfaces::msg::Logger";
}

template<>
inline const char * name<snake_game_interfaces::msg::Logger>()
{
  return "snake_game_interfaces/msg/Logger";
}

template<>
struct has_fixed_size<snake_game_interfaces::msg::Logger>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<snake_game_interfaces::msg::Logger>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<snake_game_interfaces::msg::Logger>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__TRAITS_HPP_
