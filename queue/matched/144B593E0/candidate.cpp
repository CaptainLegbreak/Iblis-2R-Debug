// iblis: std:c++17
// bgs::protocol::account::v1::PrivacyInfo::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B593E0
void bgs::protocol::account::v1::PrivacyInfo::Swap(PrivacyInfo* other) {
  if (other != this) {
    std::swap(is_using_rid_, other->is_using_rid_);
    std::swap(is_visible_for_view_friends_, other->is_visible_for_view_friends_);
    std::swap(is_hidden_from_friend_finder_, other->is_hidden_from_friend_finder_);
    std::swap(game_info_privacy_, other->game_info_privacy_);
    std::swap(only_allow_friend_whispers_, other->only_allow_friend_whispers_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
