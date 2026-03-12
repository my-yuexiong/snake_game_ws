// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from snake_game_interfaces:msg/Logger.idl
// generated code does not contain a copyright notice
#include "snake_game_interfaces/msg/detail/logger__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `direction`
#include "rosidl_runtime_c/string_functions.h"

bool
snake_game_interfaces__msg__Logger__init(snake_game_interfaces__msg__Logger * msg)
{
  if (!msg) {
    return false;
  }
  // direction
  if (!rosidl_runtime_c__String__init(&msg->direction)) {
    snake_game_interfaces__msg__Logger__fini(msg);
    return false;
  }
  // score
  return true;
}

void
snake_game_interfaces__msg__Logger__fini(snake_game_interfaces__msg__Logger * msg)
{
  if (!msg) {
    return;
  }
  // direction
  rosidl_runtime_c__String__fini(&msg->direction);
  // score
}

bool
snake_game_interfaces__msg__Logger__are_equal(const snake_game_interfaces__msg__Logger * lhs, const snake_game_interfaces__msg__Logger * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // direction
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->direction), &(rhs->direction)))
  {
    return false;
  }
  // score
  if (lhs->score != rhs->score) {
    return false;
  }
  return true;
}

bool
snake_game_interfaces__msg__Logger__copy(
  const snake_game_interfaces__msg__Logger * input,
  snake_game_interfaces__msg__Logger * output)
{
  if (!input || !output) {
    return false;
  }
  // direction
  if (!rosidl_runtime_c__String__copy(
      &(input->direction), &(output->direction)))
  {
    return false;
  }
  // score
  output->score = input->score;
  return true;
}

snake_game_interfaces__msg__Logger *
snake_game_interfaces__msg__Logger__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__msg__Logger * msg = (snake_game_interfaces__msg__Logger *)allocator.allocate(sizeof(snake_game_interfaces__msg__Logger), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(snake_game_interfaces__msg__Logger));
  bool success = snake_game_interfaces__msg__Logger__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
snake_game_interfaces__msg__Logger__destroy(snake_game_interfaces__msg__Logger * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    snake_game_interfaces__msg__Logger__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
snake_game_interfaces__msg__Logger__Sequence__init(snake_game_interfaces__msg__Logger__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__msg__Logger * data = NULL;

  if (size) {
    data = (snake_game_interfaces__msg__Logger *)allocator.zero_allocate(size, sizeof(snake_game_interfaces__msg__Logger), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = snake_game_interfaces__msg__Logger__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        snake_game_interfaces__msg__Logger__fini(&data[i - 1]);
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
snake_game_interfaces__msg__Logger__Sequence__fini(snake_game_interfaces__msg__Logger__Sequence * array)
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
      snake_game_interfaces__msg__Logger__fini(&array->data[i]);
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

snake_game_interfaces__msg__Logger__Sequence *
snake_game_interfaces__msg__Logger__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  snake_game_interfaces__msg__Logger__Sequence * array = (snake_game_interfaces__msg__Logger__Sequence *)allocator.allocate(sizeof(snake_game_interfaces__msg__Logger__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = snake_game_interfaces__msg__Logger__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
snake_game_interfaces__msg__Logger__Sequence__destroy(snake_game_interfaces__msg__Logger__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    snake_game_interfaces__msg__Logger__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
snake_game_interfaces__msg__Logger__Sequence__are_equal(const snake_game_interfaces__msg__Logger__Sequence * lhs, const snake_game_interfaces__msg__Logger__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!snake_game_interfaces__msg__Logger__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
snake_game_interfaces__msg__Logger__Sequence__copy(
  const snake_game_interfaces__msg__Logger__Sequence * input,
  snake_game_interfaces__msg__Logger__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(snake_game_interfaces__msg__Logger);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    snake_game_interfaces__msg__Logger * data =
      (snake_game_interfaces__msg__Logger *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!snake_game_interfaces__msg__Logger__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          snake_game_interfaces__msg__Logger__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!snake_game_interfaces__msg__Logger__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
