// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationTarget::clear_type, as protoc wrote it in friends_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C63280
void bgs::protocol::friends::v2::client::SendInvitationTarget::clear_type() {
  switch(type_case()) {
    case kAccountId: {
      // No need to clear
      break;
    }
    case kEmail: {
      delete type_.email_;
      break;
    }
    case kBattleTag: {
      delete type_.battle_tag_;
      break;
    }
    case kPhoneNumber: {
      delete type_.phone_number_;
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  _oneof_case_[0] = TYPE_NOT_SET;
}
