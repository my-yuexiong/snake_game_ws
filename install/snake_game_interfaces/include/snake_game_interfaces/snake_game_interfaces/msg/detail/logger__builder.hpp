// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "snake_game_interfaces/msg/logger.hpp"


#ifndef SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__BUILDER_HPP_
#define SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "snake_game_interfaces/msg/detail/logger__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace snake_game_interfaces
{

namespace msg
{

namespace builder
{

class Init_Logger_score
{
public:
  explicit Init_Logger_score(::snake_game_interfaces::msg::Logger & msg)
  : msg_(msg)
  {}
  ::snake_game_interfaces::msg::Logger score(::snake_game_interfaces::msg::Logger::_score_type arg)
  {
    msg_.score = std::move(arg);
    return std::move(msg_);
  }

private:
  ::snake_game_interfaces::msg::Logger msg_;
};

class Init_Logger_direction
{
public:
  Init_Logger_direction()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Logger_score direction(::snake_game_interfaces::msg::Logger::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_Logger_score(msg_);
  }

private:
  ::snake_game_interfaces::msg::Logger msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::snake_game_interfaces::msg::Logger>()
{
  return snake_game_interfaces::msg::builder::Init_Logger_direction();
}

}  // namespace snake_game_interfaces

#endif  // SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__BUILDER_HPP_
