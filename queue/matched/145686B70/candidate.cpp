// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam::MergeFrom, as protoc wrote it in limited_time_event_common.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

// 0x0000000145686B70
void classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam::MergeFrom(const LimitedTimeEventIntegerParam& from) {
#line 1677 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event_common.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_value_integer()) {
      set_value_integer(from.value_integer());
    }
    if (from.has_value_param()) {
      set_value_param(from.value_param());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
