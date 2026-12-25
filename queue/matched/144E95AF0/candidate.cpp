// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::bytes, as protoc writes it in field_options.pb.cc.
#define IBLIS_KEPT_RepeatedFieldRestriction_bytes
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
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
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E95AF0
const ::bgs::protocol::StringFieldRestriction& bgs::protocol::RepeatedFieldRestriction::bytes() const {
  return has_bytes() ? *type_.bytes_
                      : ::bgs::protocol::StringFieldRestriction::default_instance();
}
