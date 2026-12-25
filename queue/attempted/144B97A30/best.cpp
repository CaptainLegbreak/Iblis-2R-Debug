// iblis: std:c++17
// bgs::protocol::channel::v2::RoleAssignment::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B97A30
void bgs::protocol::channel::v2::RoleAssignment::MergeFrom(const RoleAssignment& from) {
#line 1639 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  role_.MergeFrom(from.role_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_member_id()) {
      mutable_member_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.member_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
