// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from snake_game_interfaces:srv/FoodPose.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "snake_game_interfaces/srv/food_pose.h"


#ifndef SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__STRUCT_H_
#define SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/FoodPose in the package snake_game_interfaces.
typedef struct snake_game_interfaces__srv__FoodPose_Request
{
  int32_t food_x;
  int32_t food_y;
} snake_game_interfaces__srv__FoodPose_Request;

// Struct for a sequence of snake_game_interfaces__srv__FoodPose_Request.
typedef struct snake_game_interfaces__srv__FoodPose_Request__Sequence
{
  snake_game_interfaces__srv__FoodPose_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} snake_game_interfaces__srv__FoodPose_Request__Sequence;

// Constants defined in the message

/// Constant 'SUCCESS'.
enum
{
  snake_game_interfaces__srv__FoodPose_Response__SUCCESS = 1
};

/// Constant 'FAIL'.
enum
{
  snake_game_interfaces__srv__FoodPose_Response__FAIL = 0
};

/// Struct defined in srv/FoodPose in the package snake_game_interfaces.
typedef struct snake_game_interfaces__srv__FoodPose_Response
{
  int8_t result;
} snake_game_interfaces__srv__FoodPose_Response;

// Struct for a sequence of snake_game_interfaces__srv__FoodPose_Response.
typedef struct snake_game_interfaces__srv__FoodPose_Response__Sequence
{
  snake_game_interfaces__srv__FoodPose_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} snake_game_interfaces__srv__FoodPose_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  snake_game_interfaces__srv__FoodPose_Event__request__MAX_SIZE = 1
};
// response
enum
{
  snake_game_interfaces__srv__FoodPose_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/FoodPose in the package snake_game_interfaces.
typedef struct snake_game_interfaces__srv__FoodPose_Event
{
  service_msgs__msg__ServiceEventInfo info;
  snake_game_interfaces__srv__FoodPose_Request__Sequence request;
  snake_game_interfaces__srv__FoodPose_Response__Sequence response;
} snake_game_interfaces__srv__FoodPose_Event;

// Struct for a sequence of snake_game_interfaces__srv__FoodPose_Event.
typedef struct snake_game_interfaces__srv__FoodPose_Event__Sequence
{
  snake_game_interfaces__srv__FoodPose_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} snake_game_interfaces__srv__FoodPose_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SNAKE_GAME_INTERFACES__SRV__DETAIL__FOOD_POSE__STRUCT_H_
