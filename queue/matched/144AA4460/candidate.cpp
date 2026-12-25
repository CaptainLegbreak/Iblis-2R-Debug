// iblis: std:c++17
// bgs::protocol::Variant::float_value, as protoc writes it in attribute_types.pb.cc.
#define IBLIS_KEPT_Variant_float_value
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/attribute_types.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/attribute_types.ltcg.h"

// 0x0000000144AA4460
double bgs::protocol::Variant::float_value() const {
  // @@protoc_insertion_point(field_get:bgs.protocol.Variant.float_value)
  return float_value_;
}
