// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::set_modifier, as protoc writes it in limited_time_event_common.pb.cc.
#define IBLIS_KEPT_LimitedTimeEventModifier_set_modifier
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "rpc_external/v1/limited_time_event_common.pb.h"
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
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

// 0x0000000145689240
void classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::set_modifier(::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifiers value) {
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event_common.pb.h"
  assert(::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifiers_IsValid(value));
  set_has_modifier();
  modifier_ = value;
  // @@protoc_insertion_point(field_set:classic.protocol.common_client.v1.limited_time_event.LimitedTimeEventModifier.modifier)
}
