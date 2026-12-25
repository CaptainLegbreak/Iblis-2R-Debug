// iblis: std:c++17
// bgs::protocol::account::v1::PrivacyInfo::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B59700
void bgs::protocol::account::v1::PrivacyInfo::MergeFrom(const PrivacyInfo& from) {
#line 7229 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_is_using_rid()) {
      set_is_using_rid(from.is_using_rid());
    }
    if (from.has_is_visible_for_view_friends()) {
      set_is_visible_for_view_friends(from.is_visible_for_view_friends());
    }
    if (from.has_is_hidden_from_friend_finder()) {
      set_is_hidden_from_friend_finder(from.is_hidden_from_friend_finder());
    }
    if (from.has_game_info_privacy()) {
      set_game_info_privacy(from.game_info_privacy());
    }
    if (from.has_only_allow_friend_whispers()) {
      set_only_allow_friend_whispers(from.only_allow_friend_whispers());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
