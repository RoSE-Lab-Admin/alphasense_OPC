// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from alphasense_opc_msgs:msg/OPCHistogram.idl
// generated code does not contain a copyright notice

#include "alphasense_opc_msgs/msg/detail/opc_histogram__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_alphasense_opc_msgs
const rosidl_type_hash_t *
alphasense_opc_msgs__msg__OPCHistogram__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xee, 0xb4, 0x72, 0x02, 0xb1, 0xad, 0xf7, 0x68,
      0x2c, 0x6c, 0x4e, 0x8c, 0x19, 0xb8, 0xb0, 0x93,
      0x8b, 0xe6, 0x07, 0xa6, 0x8e, 0xe0, 0xd4, 0xf2,
      0xa2, 0xc7, 0x05, 0xc5, 0x05, 0xf9, 0x19, 0x10,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char alphasense_opc_msgs__msg__OPCHistogram__TYPE_NAME[] = "alphasense_opc_msgs/msg/OPCHistogram";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__header[] = "header";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__bin_counts[] = "bin_counts";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__mtof[] = "mtof";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__sample_flow_rate[] = "sample_flow_rate";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__sampling_period[] = "sampling_period";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__pm1[] = "pm1";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__pm2_5[] = "pm2_5";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__pm10[] = "pm10";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__temperature[] = "temperature";
static char alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__relative_humidity[] = "relative_humidity";

static rosidl_runtime_c__type_description__Field alphasense_opc_msgs__msg__OPCHistogram__FIELDS[] = {
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__bin_counts, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      24,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__mtof, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__sample_flow_rate, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__sampling_period, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__pm1, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__pm2_5, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__pm10, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__temperature, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {alphasense_opc_msgs__msg__OPCHistogram__FIELD_NAME__relative_humidity, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription alphasense_opc_msgs__msg__OPCHistogram__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
alphasense_opc_msgs__msg__OPCHistogram__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {alphasense_opc_msgs__msg__OPCHistogram__TYPE_NAME, 36, 36},
      {alphasense_opc_msgs__msg__OPCHistogram__FIELDS, 10, 10},
    },
    {alphasense_opc_msgs__msg__OPCHistogram__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# msg/OPCHistogram.msg\n"
  "std_msgs/Header header             # stamp = time of the read, frame_id = sensor mount\n"
  "\n"
  "float32[24] bin_counts             # particle counts per size bin over sampling_period\n"
  "float32[4] mtof                    # bin 1/3/5/7 mean time-of-flight (us)\n"
  "float32 sample_flow_rate           # ml/s\n"
  "float32 sampling_period            # seconds of data this message covers\n"
  "\n"
  "float32 pm1                        # ug/m^3\n"
  "float32 pm2_5                      # ug/m^3\n"
  "float32 pm10                       # ug/m^3\n"
  "\n"
  "float32 temperature                # degC\n"
  "float32 relative_humidity          # percent 0\\xe2\\x80\\x93100";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
alphasense_opc_msgs__msg__OPCHistogram__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {alphasense_opc_msgs__msg__OPCHistogram__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 613, 613},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
alphasense_opc_msgs__msg__OPCHistogram__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *alphasense_opc_msgs__msg__OPCHistogram__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
