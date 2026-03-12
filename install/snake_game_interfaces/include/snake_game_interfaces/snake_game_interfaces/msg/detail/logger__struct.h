// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "snake_game_interfaces/msg/logger.h"


#ifndef SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__STRUCT_H_
#define SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'direction'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Logger in the package snake_game_interfaces.
typedef struct snake_game_interfaces__msg__Logger
{
  rosidl_runtime_c__String direction;
  int32_t score;
} snake_game_interfaces__msg__Logger;

// Struct for a sequence of snake_game_interfaces__msg__Logger.
typedef struct snake_game_interfaces__msg__Logger__Sequence
{
  snake_game_interfaces__msg__Logger * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} snake_game_interfaces__msg__Logger__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SNAKE_GAME_INTERFACES__MSG__DETAIL__LOGGER__STRUCT_H_
