// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "snake_game_interfaces/msg/logger.hpp"


#ifndef SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__STRUCT_HPP_
#define SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__snake_game_interfaces__msg__Logger __attribute__((deprecated))
#else
# define DEPRECATED__snake_game_interfaces__msg__Logger __declspec(deprecated)
#endif

namespace snake_game_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Logger_
{
  using Type = Logger_<ContainerAllocator>;

  explicit Logger_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->direction = "";
      this->score = 0l;
    }
  }

  explicit Logger_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : direction(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->direction = "";
      this->score = 0l;
    }
  }

  // field types and members
  using _direction_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _direction_type direction;
  using _score_type =
    int32_t;
  _score_type score;

  // setters for named parameter idiom
  Type & set__direction(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->direction = _arg;
    return *this;
  }
  Type & set__score(
    const int32_t & _arg)
  {
    this->score = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    snake_game_interfaces::msg::Logger_<ContainerAllocator> *;
  using ConstRawPtr =
    const snake_game_interfaces::msg::Logger_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      snake_game_interfaces::msg::Logger_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      snake_game_interfaces::msg::Logger_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__snake_game_interfaces__msg__Logger
    std::shared_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__snake_game_interfaces__msg__Logger
    std::shared_ptr<snake_game_interfaces::msg::Logger_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Logger_ & other) const
  {
    if (this->direction != other.direction) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    return true;
  }
  bool operator!=(const Logger_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Logger_

// alias to use template instance with default allocator
using Logger =
  snake_game_interfaces::msg::Logger_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace snake_game_interfaces

#endif  // SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__STRUCT_HPP_
