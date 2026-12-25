// iblis: std:c++17
// bgs::protocol::EntityIdRestriction::set_kind, as protoc writes it in field_options.pb.cc.
#define IBLIS_KEPT_EntityIdRestriction_set_kind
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

// 0x0000000144E97F60
void bgs::protocol::EntityIdRestriction::set_kind(::bgs::protocol::EntityIdRestriction_Kind value) {
#line 2403 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\global_extensions\\field_options.pb.h"
  assert(::bgs::protocol::EntityIdRestriction_Kind_IsValid(value));
  set_has_kind();
  kind_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.EntityIdRestriction.kind)
}
