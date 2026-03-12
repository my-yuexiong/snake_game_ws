// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice
#ifndef SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "snake_game_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "snake_game_interfaces/msg/detail/logger__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
bool cdr_serialize_snake_game_interfaces__msg__Logger(
  const snake_game_interfaces__msg__Logger * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
bool cdr_deserialize_snake_game_interfaces__msg__Logger(
  eprosima::fastcdr::Cdr &,
  snake_game_interfaces__msg__Logger * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
size_t get_serialized_size_snake_game_interfaces__msg__Logger(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
size_t max_serialized_size_snake_game_interfaces__msg__Logger(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
bool cdr_serialize_key_snake_game_interfaces__msg__Logger(
  const snake_game_interfaces__msg__Logger * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
size_t get_serialized_size_key_snake_game_interfaces__msg__Logger(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
size_t max_serialized_size_key_snake_game_interfaces__msg__Logger(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_snake_game_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, snake_game_interfaces, msg, Logger)();

#ifdef __cplusplus
}
#endif

#endif  // SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
