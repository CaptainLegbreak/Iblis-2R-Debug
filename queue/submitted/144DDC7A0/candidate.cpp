// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationRequest::MergeFrom, as protoc wrote it in friends_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DDC7A0
void bgs::protocol::friends::v2::client::SendInvitationRequest::MergeFrom(const SendInvitationRequest& from) {
#line 3686 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_target()) {
      mutable_target()->::bgs::protocol::friends::v2::client::SendInvitationTarget::MergeFrom(from.target());
    }
    if (from.has_options()) {
      mutable_options()->::bgs::protocol::friends::v2::client::SendInvitationOptions::MergeFrom(from.options());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
