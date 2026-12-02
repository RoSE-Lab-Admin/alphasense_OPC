// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "alphasense_opc_msgs/msg/opc_histogram.h"


#ifndef ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__FUNCTIONS_H_
#define ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "alphasense_opc_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "alphasense_opc_msgs/msg/detail/opc_histogram__struct.h"

/// Initialize msg/OPCHistogram message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * alphasense_opc_msgs__msg__OPCHistogram
 * )) before or use
 * alphasense_opc_msgs__msg__OPCHistogram__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
bool
alphasense_opc_msgs__msg__OPCHistogram__init(alphasense_opc_msgs__msg__OPCHistogram * msg);

/// Finalize msg/OPCHistogram message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
void
alphasense_opc_msgs__msg__OPCHistogram__fini(alphasense_opc_msgs__msg__OPCHistogram * msg);

/// Create msg/OPCHistogram message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * alphasense_opc_msgs__msg__OPCHistogram__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
alphasense_opc_msgs__msg__OPCHistogram *
alphasense_opc_msgs__msg__OPCHistogram__create(void);

/// Destroy msg/OPCHistogram message.
/**
 * It calls
 * alphasense_opc_msgs__msg__OPCHistogram__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
void
alphasense_opc_msgs__msg__OPCHistogram__destroy(alphasense_opc_msgs__msg__OPCHistogram * msg);

/// Check for msg/OPCHistogram message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
bool
alphasense_opc_msgs__msg__OPCHistogram__are_equal(const alphasense_opc_msgs__msg__OPCHistogram * lhs, const alphasense_opc_msgs__msg__OPCHistogram * rhs);

/// Copy a msg/OPCHistogram message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
bool
alphasense_opc_msgs__msg__OPCHistogram__copy(
  const alphasense_opc_msgs__msg__OPCHistogram * input,
  alphasense_opc_msgs__msg__OPCHistogram * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
const rosidl_type_hash_t *
alphasense_opc_msgs__msg__OPCHistogram__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
const rosidl_runtime_c__type_description__TypeDescription *
alphasense_opc_msgs__msg__OPCHistogram__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
const rosidl_runtime_c__type_description__TypeSource *
alphasense_opc_msgs__msg__OPCHistogram__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
alphasense_opc_msgs__msg__OPCHistogram__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/OPCHistogram messages.
/**
 * It allocates the memory for the number of elements and calls
 * alphasense_opc_msgs__msg__OPCHistogram__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
bool
alphasense_opc_msgs__msg__OPCHistogram__Sequence__init(alphasense_opc_msgs__msg__OPCHistogram__Sequence * array, size_t size);

/// Finalize array of msg/OPCHistogram messages.
/**
 * It calls
 * alphasense_opc_msgs__msg__OPCHistogram__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
void
alphasense_opc_msgs__msg__OPCHistogram__Sequence__fini(alphasense_opc_msgs__msg__OPCHistogram__Sequence * array);

/// Create array of msg/OPCHistogram messages.
/**
 * It allocates the memory for the array and calls
 * alphasense_opc_msgs__msg__OPCHistogram__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
alphasense_opc_msgs__msg__OPCHistogram__Sequence *
alphasense_opc_msgs__msg__OPCHistogram__Sequence__create(size_t size);

/// Destroy array of msg/OPCHistogram messages.
/**
 * It calls
 * alphasense_opc_msgs__msg__OPCHistogram__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
void
alphasense_opc_msgs__msg__OPCHistogram__Sequence__destroy(alphasense_opc_msgs__msg__OPCHistogram__Sequence * array);

/// Check for msg/OPCHistogram message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
bool
alphasense_opc_msgs__msg__OPCHistogram__Sequence__are_equal(const alphasense_opc_msgs__msg__OPCHistogram__Sequence * lhs, const alphasense_opc_msgs__msg__OPCHistogram__Sequence * rhs);

/// Copy an array of msg/OPCHistogram messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
bool
alphasense_opc_msgs__msg__OPCHistogram__Sequence__copy(
  const alphasense_opc_msgs__msg__OPCHistogram__Sequence * input,
  alphasense_opc_msgs__msg__OPCHistogram__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ALPHASENSE_OPC_MSGS__MSG__DETAIL__OPC_HISTOGRAM__FUNCTIONS_H_
