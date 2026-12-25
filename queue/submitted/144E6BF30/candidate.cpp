// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonQueueState::MergeFrom, as protoc wrote it in authentication_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E6BF30
void bgs::protocol::authentication::v2::client::LogonQueueState::MergeFrom(const LogonQueueState& from) {
#line 1402 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_position()) {
      set_position(from.position());
    }
    if (from.has_estimated_queue_exit_time_s()) {
      set_estimated_queue_exit_time_s(from.estimated_queue_exit_time_s());
    }
    if (from.has_exit_time_deviation_s()) {
      set_exit_time_deviation_s(from.exit_time_deviation_s());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
