// iblis: std:c++17
// bgs::protocol::v2::AttributeFilter::set_op, as protoc writes it in attribute_types.pb.cc.
#define IBLIS_KEPT_AttributeFilter_set_op
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/attribute_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/attribute_types.ltcg.h"

// 0x0000000144C02530
void bgs::protocol::v2::AttributeFilter::set_op(::bgs::protocol::v2::AttributeFilter_Operation value) {
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\api\\client\\v2\\attribute_types.pb.h"
  assert(::bgs::protocol::v2::AttributeFilter_Operation_IsValid(value));
  set_has_op();
  op_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.v2.AttributeFilter.op)
}
