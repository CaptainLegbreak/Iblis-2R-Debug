// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationTarget::MergeFrom, as protoc wrote it in friends_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.ltcg.h"

// 0x0000000144C626F0
void bgs::protocol::friends::v2::client::SendInvitationTarget::MergeFrom(const SendInvitationTarget& from) {
#line 878 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  switch (from.type_case()) {
    case kAccountId: {
      set_account_id(from.account_id());
      break;
    }
    case kEmail: {
      set_email(from.email());
      break;
    }
    case kBattleTag: {
      set_battle_tag(from.battle_tag());
      break;
    }
    case kPhoneNumber: {
      set_phone_number(from.phone_number());
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_name()) {
      set_name(from.name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
