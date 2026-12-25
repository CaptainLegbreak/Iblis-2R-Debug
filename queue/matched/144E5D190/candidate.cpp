// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionVariables::MergeFrom, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E5D190
void bgs::protocol::session::v2::client::SessionVariables::MergeFrom(const SessionVariables& from) {
#line 3864 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_creation_timeout_s()) {
      set_creation_timeout_s(from.creation_timeout_s());
    }
    if (from.has_recommended_mark_alive_interval_s()) {
      set_recommended_mark_alive_interval_s(from.recommended_mark_alive_interval_s());
    }
    if (from.has_max_mark_alive_interval_s()) {
      set_max_mark_alive_interval_s(from.max_mark_alive_interval_s());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
