// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonQueueUpdateRequest::MergeFrom, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C7A570
void bgs::protocol::authentication::v1::LogonQueueUpdateRequest::MergeFrom(const LogonQueueUpdateRequest& from) {
#line 2403 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\authentication_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_position()) {
      set_position(from.position());
    }
    if (from.has_estimated_time()) {
      set_estimated_time(from.estimated_time());
    }
    if (from.has_eta_deviation_in_sec()) {
      set_eta_deviation_in_sec(from.eta_deviation_in_sec());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
