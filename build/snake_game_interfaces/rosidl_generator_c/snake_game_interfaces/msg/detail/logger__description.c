// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice

#include "snake_game_interfaces/msg/detail/logger__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_snake_game_interfaces
const rosidl_type_hash_t *
snake_game_interfaces__msg__Logger__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa6, 0xa0, 0xd2, 0x14, 0x9d, 0x72, 0x7f, 0x08,
      0x48, 0x77, 0x1b, 0xee, 0x0f, 0xa2, 0x86, 0xf4,
      0xc0, 0x38, 0x25, 0xd0, 0xf3, 0x31, 0x5f, 0xa6,
      0x4d, 0x72, 0xbb, 0x44, 0x43, 0x30, 0x5b, 0xb9,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char snake_game_interfaces__msg__Logger__TYPE_NAME[] = "snake_game_interfaces/msg/Logger";

// Define type names, field names, and default values
static char snake_game_interfaces__msg__Logger__FIELD_NAME__direction[] = "direction";
static char snake_game_interfaces__msg__Logger__FIELD_NAME__score[] = "score";

static rosidl_runtime_c__type_description__Field snake_game_interfaces__msg__Logger__FIELDS[] = {
  {
    {snake_game_interfaces__msg__Logger__FIELD_NAME__direction, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {snake_game_interfaces__msg__Logger__FIELD_NAME__score, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
snake_game_interfaces__msg__Logger__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {snake_game_interfaces__msg__Logger__TYPE_NAME, 32, 32},
      {snake_game_interfaces__msg__Logger__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string direction\n"
  "int32 score";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
snake_game_interfaces__msg__Logger__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {snake_game_interfaces__msg__Logger__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 28, 28},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
snake_game_interfaces__msg__Logger__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *snake_game_interfaces__msg__Logger__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
