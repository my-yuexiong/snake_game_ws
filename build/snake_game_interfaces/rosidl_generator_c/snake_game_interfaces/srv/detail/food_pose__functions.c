// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from snake_game_interfaces:srv/FoodPose.idl
// generated code does not contain a copyright notice
#include "snake_game_interfaces/srv/detail/food_pose__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
snake_game_interfaces__srv__FoodPose_Request__init(snake_game_interfaces__srv__FoodPose_Request * msg)
{
  if (!msg) {
    return false;
  }
  // food_x
  // food_y
  return true;
}

void
snake_game_interfaces__srv__FoodPose_Request__fini(snake_game_interfaces__srv__FoodPose_Request * msg)
{
  if (!msg) {
    return;
  }
  // food_x
  // food_y
}

bool
snake_game_interfaces__srv__FoodPose_Request__are_equal(const snake_game_interfaces__srv__FoodPose_Request * lhs, const snake_game_interfaces__srv__FoodPose_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // food_x
  if (lhs->food_x != rhs->food_x) {
    return false;
  }
  // food_y
  if (lhs->food_y != rhs->food_y) {
    return false;
  }
  return true;
}

bool
snake_game_interfaces__srv__FoodPose_Request__copy(
  const snake_game_interfaces__srv__FoodPose_Request * input,
  snake_game_interfaces__srv__FoodPose_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // food_x
  output->food_x = input->food_x;
  // food_y
  output->food_y = input->food_y;
  return true;
}

snake_game_interfaces__srv__FoodPose_Request *
snake_game_interfaces__srv__FoodPose_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Request * msg = (snake_game_interfaces__srv__FoodPose_Request *)allocator.allocate(sizeof(snake_game_interfaces__srv__FoodPose_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(snake_game_interfaces__srv__FoodPose_Request));
  bool success = snake_game_interfaces__srv__FoodPose_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
snake_game_interfaces__srv__FoodPose_Request__destroy(snake_game_interfaces__srv__FoodPose_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    snake_game_interfaces__srv__FoodPose_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
snake_game_interfaces__srv__FoodPose_Request__Sequence__init(snake_game_interfaces__srv__FoodPose_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Request * data = NULL;

  if (size) {
    data = (snake_game_interfaces__srv__FoodPose_Request *)allocator.zero_allocate(size, sizeof(snake_game_interfaces__srv__FoodPose_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = snake_game_interfaces__srv__FoodPose_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        snake_game_interfaces__srv__FoodPose_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
snake_game_interfaces__srv__FoodPose_Request__Sequence__fini(snake_game_interfaces__srv__FoodPose_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      snake_game_interfaces__srv__FoodPose_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

snake_game_interfaces__srv__FoodPose_Request__Sequence *
snake_game_interfaces__srv__FoodPose_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Request__Sequence * array = (snake_game_interfaces__srv__FoodPose_Request__Sequence *)allocator.allocate(sizeof(snake_game_interfaces__srv__FoodPose_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = snake_game_interfaces__srv__FoodPose_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
snake_game_interfaces__srv__FoodPose_Request__Sequence__destroy(snake_game_interfaces__srv__FoodPose_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    snake_game_interfaces__srv__FoodPose_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
snake_game_interfaces__srv__FoodPose_Request__Sequence__are_equal(const snake_game_interfaces__srv__FoodPose_Request__Sequence * lhs, const snake_game_interfaces__srv__FoodPose_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!snake_game_interfaces__srv__FoodPose_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
snake_game_interfaces__srv__FoodPose_Request__Sequence__copy(
  const snake_game_interfaces__srv__FoodPose_Request__Sequence * input,
  snake_game_interfaces__srv__FoodPose_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(snake_game_interfaces__srv__FoodPose_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    snake_game_interfaces__srv__FoodPose_Request * data =
      (snake_game_interfaces__srv__FoodPose_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!snake_game_interfaces__srv__FoodPose_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          snake_game_interfaces__srv__FoodPose_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!snake_game_interfaces__srv__FoodPose_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
snake_game_interfaces__srv__FoodPose_Response__init(snake_game_interfaces__srv__FoodPose_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  return true;
}

void
snake_game_interfaces__srv__FoodPose_Response__fini(snake_game_interfaces__srv__FoodPose_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
}

bool
snake_game_interfaces__srv__FoodPose_Response__are_equal(const snake_game_interfaces__srv__FoodPose_Response * lhs, const snake_game_interfaces__srv__FoodPose_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (lhs->result != rhs->result) {
    return false;
  }
  return true;
}

bool
snake_game_interfaces__srv__FoodPose_Response__copy(
  const snake_game_interfaces__srv__FoodPose_Response * input,
  snake_game_interfaces__srv__FoodPose_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  output->result = input->result;
  return true;
}

snake_game_interfaces__srv__FoodPose_Response *
snake_game_interfaces__srv__FoodPose_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Response * msg = (snake_game_interfaces__srv__FoodPose_Response *)allocator.allocate(sizeof(snake_game_interfaces__srv__FoodPose_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(snake_game_interfaces__srv__FoodPose_Response));
  bool success = snake_game_interfaces__srv__FoodPose_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
snake_game_interfaces__srv__FoodPose_Response__destroy(snake_game_interfaces__srv__FoodPose_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    snake_game_interfaces__srv__FoodPose_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
snake_game_interfaces__srv__FoodPose_Response__Sequence__init(snake_game_interfaces__srv__FoodPose_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Response * data = NULL;

  if (size) {
    data = (snake_game_interfaces__srv__FoodPose_Response *)allocator.zero_allocate(size, sizeof(snake_game_interfaces__srv__FoodPose_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = snake_game_interfaces__srv__FoodPose_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        snake_game_interfaces__srv__FoodPose_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
snake_game_interfaces__srv__FoodPose_Response__Sequence__fini(snake_game_interfaces__srv__FoodPose_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      snake_game_interfaces__srv__FoodPose_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

snake_game_interfaces__srv__FoodPose_Response__Sequence *
snake_game_interfaces__srv__FoodPose_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Response__Sequence * array = (snake_game_interfaces__srv__FoodPose_Response__Sequence *)allocator.allocate(sizeof(snake_game_interfaces__srv__FoodPose_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = snake_game_interfaces__srv__FoodPose_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
snake_game_interfaces__srv__FoodPose_Response__Sequence__destroy(snake_game_interfaces__srv__FoodPose_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    snake_game_interfaces__srv__FoodPose_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
snake_game_interfaces__srv__FoodPose_Response__Sequence__are_equal(const snake_game_interfaces__srv__FoodPose_Response__Sequence * lhs, const snake_game_interfaces__srv__FoodPose_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!snake_game_interfaces__srv__FoodPose_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
snake_game_interfaces__srv__FoodPose_Response__Sequence__copy(
  const snake_game_interfaces__srv__FoodPose_Response__Sequence * input,
  snake_game_interfaces__srv__FoodPose_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(snake_game_interfaces__srv__FoodPose_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    snake_game_interfaces__srv__FoodPose_Response * data =
      (snake_game_interfaces__srv__FoodPose_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!snake_game_interfaces__srv__FoodPose_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          snake_game_interfaces__srv__FoodPose_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!snake_game_interfaces__srv__FoodPose_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "snake_game_interfaces/srv/detail/food_pose__functions.h"

bool
snake_game_interfaces__srv__FoodPose_Event__init(snake_game_interfaces__srv__FoodPose_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    snake_game_interfaces__srv__FoodPose_Event__fini(msg);
    return false;
  }
  // request
  if (!snake_game_interfaces__srv__FoodPose_Request__Sequence__init(&msg->request, 0)) {
    snake_game_interfaces__srv__FoodPose_Event__fini(msg);
    return false;
  }
  // response
  if (!snake_game_interfaces__srv__FoodPose_Response__Sequence__init(&msg->response, 0)) {
    snake_game_interfaces__srv__FoodPose_Event__fini(msg);
    return false;
  }
  return true;
}

void
snake_game_interfaces__srv__FoodPose_Event__fini(snake_game_interfaces__srv__FoodPose_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  snake_game_interfaces__srv__FoodPose_Request__Sequence__fini(&msg->request);
  // response
  snake_game_interfaces__srv__FoodPose_Response__Sequence__fini(&msg->response);
}

bool
snake_game_interfaces__srv__FoodPose_Event__are_equal(const snake_game_interfaces__srv__FoodPose_Event * lhs, const snake_game_interfaces__srv__FoodPose_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!snake_game_interfaces__srv__FoodPose_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!snake_game_interfaces__srv__FoodPose_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
snake_game_interfaces__srv__FoodPose_Event__copy(
  const snake_game_interfaces__srv__FoodPose_Event * input,
  snake_game_interfaces__srv__FoodPose_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!snake_game_interfaces__srv__FoodPose_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!snake_game_interfaces__srv__FoodPose_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

snake_game_interfaces__srv__FoodPose_Event *
snake_game_interfaces__srv__FoodPose_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Event * msg = (snake_game_interfaces__srv__FoodPose_Event *)allocator.allocate(sizeof(snake_game_interfaces__srv__FoodPose_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(snake_game_interfaces__srv__FoodPose_Event));
  bool success = snake_game_interfaces__srv__FoodPose_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
snake_game_interfaces__srv__FoodPose_Event__destroy(snake_game_interfaces__srv__FoodPose_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    snake_game_interfaces__srv__FoodPose_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
snake_game_interfaces__srv__FoodPose_Event__Sequence__init(snake_game_interfaces__srv__FoodPose_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Event * data = NULL;

  if (size) {
    data = (snake_game_interfaces__srv__FoodPose_Event *)allocator.zero_allocate(size, sizeof(snake_game_interfaces__srv__FoodPose_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = snake_game_interfaces__srv__FoodPose_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        snake_game_interfaces__srv__FoodPose_Event__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
snake_game_interfaces__srv__FoodPose_Event__Sequence__fini(snake_game_interfaces__srv__FoodPose_Event__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      snake_game_interfaces__srv__FoodPose_Event__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

snake_game_interfaces__srv__FoodPose_Event__Sequence *
snake_game_interfaces__srv__FoodPose_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__srv__FoodPose_Event__Sequence * array = (snake_game_interfaces__srv__FoodPose_Event__Sequence *)allocator.allocate(sizeof(snake_game_interfaces__srv__FoodPose_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = snake_game_interfaces__srv__FoodPose_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
snake_game_interfaces__srv__FoodPose_Event__Sequence__destroy(snake_game_interfaces__srv__FoodPose_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    snake_game_interfaces__srv__FoodPose_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
snake_game_interfaces__srv__FoodPose_Event__Sequence__are_equal(const snake_game_interfaces__srv__FoodPose_Event__Sequence * lhs, const snake_game_interfaces__srv__FoodPose_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!snake_game_interfaces__srv__FoodPose_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
snake_game_interfaces__srv__FoodPose_Event__Sequence__copy(
  const snake_game_interfaces__srv__FoodPose_Event__Sequence * input,
  snake_game_interfaces__srv__FoodPose_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(snake_game_interfaces__srv__FoodPose_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    snake_game_interfaces__srv__FoodPose_Event * data =
      (snake_game_interfaces__srv__FoodPose_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!snake_game_interfaces__srv__FoodPose_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          snake_game_interfaces__srv__FoodPose_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!snake_game_interfaces__srv__FoodPose_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
