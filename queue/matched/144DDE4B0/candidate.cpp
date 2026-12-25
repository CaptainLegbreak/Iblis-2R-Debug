// iblis: std:c++17
// bgs::protocol::friends::v2::client::AcceptInvitationRequest::MergeFrom, as protoc wrote it in friends_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DDE4B0
void bgs::protocol::friends::v2::client::AcceptInvitationRequest::MergeFrom(const AcceptInvitationRequest& from) {
#line 4350 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_invitation_id()) {
      set_invitation_id(from.invitation_id());
    }
    if (from.has_options()) {
      mutable_options()->::bgs::protocol::friends::v2::client::AcceptInvitationOptions::MergeFrom(from.options());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
