// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from snake_game_interfaces:srv/FoodPose.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "snake_game_interfaces/srv/food_pose.hpp"


#ifndef SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__BUILDER_HPP_
#define SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "snake_game_interfaces/srv/detail/food_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace snake_game_interfaces
{

namespace srv
{

namespace builder
{

class Init_FoodPose_Request_food_y
{
public:
  explicit Init_FoodPose_Request_food_y(::snake_game_interfaces::srv::FoodPose_Request & msg)
  : msg_(msg)
  {}
  ::snake_game_interfaces::srv::FoodPose_Request food_y(::snake_game_interfaces::srv::FoodPose_Request::_food_y_type arg)
  {
    msg_.food_y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::snake_game_interfaces::srv::FoodPose_Request msg_;
};

class Init_FoodPose_Request_food_x
{
public:
  Init_FoodPose_Request_food_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FoodPose_Request_food_y food_x(::snake_game_interfaces::srv::FoodPose_Request::_food_x_type arg)
  {
    msg_.food_x = std::move(arg);
    return Init_FoodPose_Request_food_y(msg_);
  }

private:
  ::snake_game_interfaces::srv::FoodPose_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::snake_game_interfaces::srv::FoodPose_Request>()
{
  return snake_game_interfaces::srv::builder::Init_FoodPose_Request_food_x();
}

}  // namespace snake_game_interfaces


namespace snake_game_interfaces
{

namespace srv
{

namespace builder
{

class Init_FoodPose_Response_result
{
public:
  Init_FoodPose_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::snake_game_interfaces::srv::FoodPose_Response result(::snake_game_interfaces::srv::FoodPose_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::snake_game_interfaces::srv::FoodPose_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::snake_game_interfaces::srv::FoodPose_Response>()
{
  return snake_game_interfaces::srv::builder::Init_FoodPose_Response_result();
}

}  // namespace snake_game_interfaces


namespace snake_game_interfaces
{

namespace srv
{

namespace builder
{

class Init_FoodPose_Event_response
{
public:
  explicit Init_FoodPose_Event_response(::snake_game_interfaces::srv::FoodPose_Event & msg)
  : msg_(msg)
  {}
  ::snake_game_interfaces::srv::FoodPose_Event response(::snake_game_interfaces::srv::FoodPose_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::snake_game_interfaces::srv::FoodPose_Event msg_;
};

class Init_FoodPose_Event_request
{
public:
  explicit Init_FoodPose_Event_request(::snake_game_interfaces::srv::FoodPose_Event & msg)
  : msg_(msg)
  {}
  Init_FoodPose_Event_response request(::snake_game_interfaces::srv::FoodPose_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_FoodPose_Event_response(msg_);
  }

private:
  ::snake_game_interfaces::srv::FoodPose_Event msg_;
};

class Init_FoodPose_Event_info
{
public:
  Init_FoodPose_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FoodPose_Event_request info(::snake_game_interfaces::srv::FoodPose_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_FoodPose_Event_request(msg_);
  }

private:
  ::snake_game_interfaces::srv::FoodPose_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::snake_game_interfaces::srv::FoodPose_Event>()
{
  return snake_game_interfaces::srv::builder::Init_FoodPose_Event_info();
}

}  // namespace snake_game_interfaces

#endif  // SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__BUILDER_HPP_
