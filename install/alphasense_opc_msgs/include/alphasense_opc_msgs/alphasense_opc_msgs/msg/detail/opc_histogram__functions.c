// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice
#include "alphasense_opc_msgs/msg/detail/opc_histogram__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
alphasense_opc_msgs__msg__OPCHistogram__init(alphasense_opc_msgs__msg__OPCHistogram * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    alphasense_opc_msgs__msg__OPCHistogram__fini(msg);
    return false;
  }
  // bin_counts
  // mtof
  // sample_flow_rate
  // sampling_period
  // pm1
  // pm2_5
  // pm10
  // temperature
  // relative_humidity
  return true;
}

void
alphasense_opc_msgs__msg__OPCHistogram__fini(alphasense_opc_msgs__msg__OPCHistogram * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // bin_counts
  // mtof
  // sample_flow_rate
  // sampling_period
  // pm1
  // pm2_5
  // pm10
  // temperature
  // relative_humidity
}

bool
alphasense_opc_msgs__msg__OPCHistogram__are_equal(const alphasense_opc_msgs__msg__OPCHistogram * lhs, const alphasense_opc_msgs__msg__OPCHistogram * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // bin_counts
  for (size_t i = 0; i < 24; ++i) {
    if (lhs->bin_counts[i] != rhs->bin_counts[i]) {
      return false;
    }
  }
  // mtof
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->mtof[i] != rhs->mtof[i]) {
      return false;
    }
  }
  // sample_flow_rate
  if (lhs->sample_flow_rate != rhs->sample_flow_rate) {
    return false;
  }
  // sampling_period
  if (lhs->sampling_period != rhs->sampling_period) {
    return false;
  }
  // pm1
  if (lhs->pm1 != rhs->pm1) {
    return false;
  }
  // pm2_5
  if (lhs->pm2_5 != rhs->pm2_5) {
    return false;
  }
  // pm10
  if (lhs->pm10 != rhs->pm10) {
    return false;
  }
  // temperature
  if (lhs->temperature != rhs->temperature) {
    return false;
  }
  // relative_humidity
  if (lhs->relative_humidity != rhs->relative_humidity) {
    return false;
  }
  return true;
}

bool
alphasense_opc_msgs__msg__OPCHistogram__copy(
  const alphasense_opc_msgs__msg__OPCHistogram * input,
  alphasense_opc_msgs__msg__OPCHistogram * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // bin_counts
  for (size_t i = 0; i < 24; ++i) {
    output->bin_counts[i] = input->bin_counts[i];
  }
  // mtof
  for (size_t i = 0; i < 4; ++i) {
    output->mtof[i] = input->mtof[i];
  }
  // sample_flow_rate
  output->sample_flow_rate = input->sample_flow_rate;
  // sampling_period
  output->sampling_period = input->sampling_period;
  // pm1
  output->pm1 = input->pm1;
  // pm2_5
  output->pm2_5 = input->pm2_5;
  // pm10
  output->pm10 = input->pm10;
  // temperature
  output->temperature = input->temperature;
  // relative_humidity
  output->relative_humidity = input->relative_humidity;
  return true;
}

alphasense_opc_msgs__msg__OPCHistogram *
alphasense_opc_msgs__msg__OPCHistogram__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  alphasense_opc_msgs__msg__OPCHistogram * msg = (alphasense_opc_msgs__msg__OPCHistogram *)allocator.allocate(sizeof(alphasense_opc_msgs__msg__OPCHistogram), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(alphasense_opc_msgs__msg__OPCHistogram));
  bool success = alphasense_opc_msgs__msg__OPCHistogram__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
alphasense_opc_msgs__msg__OPCHistogram__destroy(alphasense_opc_msgs__msg__OPCHistogram * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    alphasense_opc_msgs__msg__OPCHistogram__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
alphasense_opc_msgs__msg__OPCHistogram__Sequence__init(alphasense_opc_msgs__msg__OPCHistogram__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  alphasense_opc_msgs__msg__OPCHistogram * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(alphasense_opc_msgs__msg__OPCHistogram)) {
      return false;
    }
    data = (alphasense_opc_msgs__msg__OPCHistogram *)allocator.zero_allocate(size, sizeof(alphasense_opc_msgs__msg__OPCHistogram), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = alphasense_opc_msgs__msg__OPCHistogram__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        alphasense_opc_msgs__msg__OPCHistogram__fini(&data[i - 1]);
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
alphasense_opc_msgs__msg__OPCHistogram__Sequence__fini(alphasense_opc_msgs__msg__OPCHistogram__Sequence * array)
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
      alphasense_opc_msgs__msg__OPCHistogram__fini(&array->data[i]);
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

alphasense_opc_msgs__msg__OPCHistogram__Sequence *
alphasense_opc_msgs__msg__OPCHistogram__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  alphasense_opc_msgs__msg__OPCHistogram__Sequence * array = (alphasense_opc_msgs__msg__OPCHistogram__Sequence *)allocator.allocate(sizeof(alphasense_opc_msgs__msg__OPCHistogram__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = alphasense_opc_msgs__msg__OPCHistogram__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
alphasense_opc_msgs__msg__OPCHistogram__Sequence__destroy(alphasense_opc_msgs__msg__OPCHistogram__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    alphasense_opc_msgs__msg__OPCHistogram__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
alphasense_opc_msgs__msg__OPCHistogram__Sequence__are_equal(const alphasense_opc_msgs__msg__OPCHistogram__Sequence * lhs, const alphasense_opc_msgs__msg__OPCHistogram__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!alphasense_opc_msgs__msg__OPCHistogram__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
alphasense_opc_msgs__msg__OPCHistogram__Sequence__copy(
  const alphasense_opc_msgs__msg__OPCHistogram__Sequence * input,
  alphasense_opc_msgs__msg__OPCHistogram__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(alphasense_opc_msgs__msg__OPCHistogram)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(alphasense_opc_msgs__msg__OPCHistogram);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    alphasense_opc_msgs__msg__OPCHistogram * data =
      (alphasense_opc_msgs__msg__OPCHistogram *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!alphasense_opc_msgs__msg__OPCHistogram__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          alphasense_opc_msgs__msg__OPCHistogram__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!alphasense_opc_msgs__msg__OPCHistogram__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
