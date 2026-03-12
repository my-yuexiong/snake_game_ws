// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from snake_game_interfaces:srv/FoodPose.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "snake_game_interfaces/srv/detail/food_pose__rosidl_typesupport_introspection_c.h"
#include "snake_game_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "snake_game_interfaces/srv/detail/food_pose__functions.h"
#include "snake_game_interfaces/srv/detail/food_pose__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  snake_game_interfaces__srv__FoodPose_Request__init(message_memory);
}

void snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_fini_function(void * message_memory)
{
  snake_game_interfaces__srv__FoodPose_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_member_array[2] = {
  {
    "food_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(snake_game_interfaces__srv__FoodPose_Request, food_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "food_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(snake_game_interfaces__srv__FoodPose_Request, food_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_members = {
  "snake_game_interfaces__srv",  // message namespace
  "FoodPose_Request",  // message name
  2,  // number of fields
  sizeof(snake_game_interfaces__srv__FoodPose_Request),
  false,  // has_any_key_member_
  snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_member_array,  // message members
  snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_type_support_handle = {
  0,
  &snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_members,
  get_message_typesupport_handle_function,
  &snake_game_interfaces__srv__FoodPose_Request__get_type_hash,
  &snake_game_interfaces__srv__FoodPose_Request__get_type_description,
  &snake_game_interfaces__srv__FoodPose_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_snake_game_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Request)() {
  if (!snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_type_support_handle.typesupport_identifier) {
    snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__rosidl_typesupport_introspection_c.h"
// already included above
// #include "snake_game_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__functions.h"
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  snake_game_interfaces__srv__FoodPose_Response__init(message_memory);
}

void snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_fini_function(void * message_memory)
{
  snake_game_interfaces__srv__FoodPose_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_member_array[1] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(snake_game_interfaces__srv__FoodPose_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_members = {
  "snake_game_interfaces__srv",  // message namespace
  "FoodPose_Response",  // message name
  1,  // number of fields
  sizeof(snake_game_interfaces__srv__FoodPose_Response),
  false,  // has_any_key_member_
  snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_member_array,  // message members
  snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_type_support_handle = {
  0,
  &snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_members,
  get_message_typesupport_handle_function,
  &snake_game_interfaces__srv__FoodPose_Response__get_type_hash,
  &snake_game_interfaces__srv__FoodPose_Response__get_type_description,
  &snake_game_interfaces__srv__FoodPose_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_snake_game_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Response)() {
  if (!snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_type_support_handle.typesupport_identifier) {
    snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__rosidl_typesupport_introspection_c.h"
// already included above
// #include "snake_game_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__functions.h"
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "snake_game_interfaces/srv/food_pose.h"
// Member `request`
// Member `response`
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  snake_game_interfaces__srv__FoodPose_Event__init(message_memory);
}

void snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_fini_function(void * message_memory)
{
  snake_game_interfaces__srv__FoodPose_Event__fini(message_memory);
}

size_t snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__size_function__FoodPose_Event__request(
  const void * untyped_member)
{
  const snake_game_interfaces__srv__FoodPose_Request__Sequence * member =
    (const snake_game_interfaces__srv__FoodPose_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_const_function__FoodPose_Event__request(
  const void * untyped_member, size_t index)
{
  const snake_game_interfaces__srv__FoodPose_Request__Sequence * member =
    (const snake_game_interfaces__srv__FoodPose_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_function__FoodPose_Event__request(
  void * untyped_member, size_t index)
{
  snake_game_interfaces__srv__FoodPose_Request__Sequence * member =
    (snake_game_interfaces__srv__FoodPose_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__fetch_function__FoodPose_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const snake_game_interfaces__srv__FoodPose_Request * item =
    ((const snake_game_interfaces__srv__FoodPose_Request *)
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_const_function__FoodPose_Event__request(untyped_member, index));
  snake_game_interfaces__srv__FoodPose_Request * value =
    (snake_game_interfaces__srv__FoodPose_Request *)(untyped_value);
  *value = *item;
}

void snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__assign_function__FoodPose_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  snake_game_interfaces__srv__FoodPose_Request * item =
    ((snake_game_interfaces__srv__FoodPose_Request *)
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_function__FoodPose_Event__request(untyped_member, index));
  const snake_game_interfaces__srv__FoodPose_Request * value =
    (const snake_game_interfaces__srv__FoodPose_Request *)(untyped_value);
  *item = *value;
}

bool snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__resize_function__FoodPose_Event__request(
  void * untyped_member, size_t size)
{
  snake_game_interfaces__srv__FoodPose_Request__Sequence * member =
    (snake_game_interfaces__srv__FoodPose_Request__Sequence *)(untyped_member);
  snake_game_interfaces__srv__FoodPose_Request__Sequence__fini(member);
  return snake_game_interfaces__srv__FoodPose_Request__Sequence__init(member, size);
}

size_t snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__size_function__FoodPose_Event__response(
  const void * untyped_member)
{
  const snake_game_interfaces__srv__FoodPose_Response__Sequence * member =
    (const snake_game_interfaces__srv__FoodPose_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_const_function__FoodPose_Event__response(
  const void * untyped_member, size_t index)
{
  const snake_game_interfaces__srv__FoodPose_Response__Sequence * member =
    (const snake_game_interfaces__srv__FoodPose_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_function__FoodPose_Event__response(
  void * untyped_member, size_t index)
{
  snake_game_interfaces__srv__FoodPose_Response__Sequence * member =
    (snake_game_interfaces__srv__FoodPose_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__fetch_function__FoodPose_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const snake_game_interfaces__srv__FoodPose_Response * item =
    ((const snake_game_interfaces__srv__FoodPose_Response *)
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_const_function__FoodPose_Event__response(untyped_member, index));
  snake_game_interfaces__srv__FoodPose_Response * value =
    (snake_game_interfaces__srv__FoodPose_Response *)(untyped_value);
  *value = *item;
}

void snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__assign_function__FoodPose_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  snake_game_interfaces__srv__FoodPose_Response * item =
    ((snake_game_interfaces__srv__FoodPose_Response *)
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_function__FoodPose_Event__response(untyped_member, index));
  const snake_game_interfaces__srv__FoodPose_Response * value =
    (const snake_game_interfaces__srv__FoodPose_Response *)(untyped_value);
  *item = *value;
}

bool snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__resize_function__FoodPose_Event__response(
  void * untyped_member, size_t size)
{
  snake_game_interfaces__srv__FoodPose_Response__Sequence * member =
    (snake_game_interfaces__srv__FoodPose_Response__Sequence *)(untyped_member);
  snake_game_interfaces__srv__FoodPose_Response__Sequence__fini(member);
  return snake_game_interfaces__srv__FoodPose_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(snake_game_interfaces__srv__FoodPose_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(snake_game_interfaces__srv__FoodPose_Event, request),  // bytes offset in struct
    NULL,  // default value
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__size_function__FoodPose_Event__request,  // size() function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_const_function__FoodPose_Event__request,  // get_const(index) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_function__FoodPose_Event__request,  // get(index) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__fetch_function__FoodPose_Event__request,  // fetch(index, &value) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__assign_function__FoodPose_Event__request,  // assign(index, value) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__resize_function__FoodPose_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(snake_game_interfaces__srv__FoodPose_Event, response),  // bytes offset in struct
    NULL,  // default value
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__size_function__FoodPose_Event__response,  // size() function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_const_function__FoodPose_Event__response,  // get_const(index) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__get_function__FoodPose_Event__response,  // get(index) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__fetch_function__FoodPose_Event__response,  // fetch(index, &value) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__assign_function__FoodPose_Event__response,  // assign(index, value) function pointer
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__resize_function__FoodPose_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_members = {
  "snake_game_interfaces__srv",  // message namespace
  "FoodPose_Event",  // message name
  3,  // number of fields
  sizeof(snake_game_interfaces__srv__FoodPose_Event),
  false,  // has_any_key_member_
  snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_member_array,  // message members
  snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_type_support_handle = {
  0,
  &snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_members,
  get_message_typesupport_handle_function,
  &snake_game_interfaces__srv__FoodPose_Event__get_type_hash,
  &snake_game_interfaces__srv__FoodPose_Event__get_type_description,
  &snake_game_interfaces__srv__FoodPose_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_snake_game_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Event)() {
  snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Request)();
  snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Response)();
  if (!snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_type_support_handle.typesupport_identifier) {
    snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "snake_game_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_service_members = {
  "snake_game_interfaces__srv",  // service namespace
  "FoodPose",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_Request_message_type_support_handle,
  NULL,  // response message
  // snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_Response_message_type_support_handle
  NULL  // event_message
  // snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_Response_message_type_support_handle
};


static rosidl_service_type_support_t snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_service_type_support_handle = {
  0,
  &snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_service_members,
  get_service_typesupport_handle_function,
  &snake_game_interfaces__srv__FoodPose_Request__rosidl_typesupport_introspection_c__FoodPose_Request_message_type_support_handle,
  &snake_game_interfaces__srv__FoodPose_Response__rosidl_typesupport_introspection_c__FoodPose_Response_message_type_support_handle,
  &snake_game_interfaces__srv__FoodPose_Event__rosidl_typesupport_introspection_c__FoodPose_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    snake_game_interfaces,
    srv,
    FoodPose
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    snake_game_interfaces,
    srv,
    FoodPose
  ),
  &snake_game_interfaces__srv__FoodPose__get_type_hash,
  &snake_game_interfaces__srv__FoodPose__get_type_description,
  &snake_game_interfaces__srv__FoodPose__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_snake_game_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose)(void) {
  if (!snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_service_type_support_handle.typesupport_identifier) {
    snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, snake_game_interfaces, srv, FoodPose_Event)()->data;
  }

  return &snake_game_interfaces__srv__detail__food_pose__rosidl_typesupport_introspection_c__FoodPose_service_type_support_handle;
}
