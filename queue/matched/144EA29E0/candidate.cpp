// iblis: std:c++17
// bgs::protocol::channel::v1::Member::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144EA29E0
void bgs::protocol::channel::v1::Member::MergeFrom(const Member& from) {
#line 3244 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_identity()) {
      mutable_identity()->::bgs::protocol::Identity::MergeFrom(from.identity());
    }
    if (from.has_state()) {
      mutable_state()->::bgs::protocol::channel::v1::MemberState::MergeFrom(from.state());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
