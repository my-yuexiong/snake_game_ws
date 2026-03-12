// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "snake_game_interfaces/msg/detail/logger__functions.h"
#include "snake_game_interfaces/msg/detail/logger__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace snake_game_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void Logger_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) snake_game_interfaces::msg::Logger(_init);
}

void Logger_fini_function(void * message_memory)
{
  auto typed_message = static_cast<snake_game_interfaces::msg::Logger *>(message_memory);
  typed_message->~Logger();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Logger_message_member_array[2] = {
  {
    "direction",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(snake_game_interfaces::msg::Logger, direction),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "score",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(snake_game_interfaces::msg::Logger, score),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Logger_message_members = {
  "snake_game_interfaces::msg",  // message namespace
  "Logger",  // message name
  2,  // number of fields
  sizeof(snake_game_interfaces::msg::Logger),
  false,  // has_any_key_member_
  Logger_message_member_array,  // message members
  Logger_init_function,  // function to initialize message memory (memory has to be allocated)
  Logger_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Logger_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Logger_message_members,
  get_message_typesupport_handle_function,
  &snake_game_interfaces__msg__Logger__get_type_hash,
  &snake_game_interfaces__msg__Logger__get_type_description,
  &snake_game_interfaces__msg__Logger__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace snake_game_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<snake_game_interfaces::msg::Logger>()
{
  return &::snake_game_interfaces::msg::rosidl_typesupport_introspection_cpp::Logger_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, snake_game_interfaces, msg, Logger)() {
  return &::snake_game_interfaces::msg::rosidl_typesupport_introspection_cpp::Logger_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
