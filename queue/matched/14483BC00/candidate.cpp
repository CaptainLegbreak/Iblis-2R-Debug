// iblis: std:c++17
// bgs::protocol::presence::v1::FieldOperation::set_operation, as protoc writes it in presence_types.pb.cc.
#define IBLIS_KEPT_FieldOperation_set_operation
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/presence_types.pb.h"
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
#include "bgs/low/pb/client/presence_types.ltcg.h"

// 0x000000014483BC00
void bgs::protocol::presence::v1::FieldOperation::set_operation(::bgs::protocol::presence::v1::FieldOperation_OperationType value) {
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\presence_types.pb.h"
  assert(::bgs::protocol::presence::v1::FieldOperation_OperationType_IsValid(value));
  set_has_operation();
  operation_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.presence.v1.FieldOperation.operation)
}
