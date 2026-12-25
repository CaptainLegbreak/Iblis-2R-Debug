// iblis: std:c++17
// bgs::protocol::friends::v2::client::UserDescription::MergeFrom, as protoc wrote it in friends_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.ltcg.h"

// 0x0000000144C65670
void bgs::protocol::friends::v2::client::UserDescription::MergeFrom(const UserDescription& from) {
#line 1919 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_account_id()) {
      set_account_id(from.account_id());
    }
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_full_name()) {
      set_full_name(from.full_name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
