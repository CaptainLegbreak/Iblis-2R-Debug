// iblis: std:c++17
// bgs::protocol::account::v1::AccountFieldTags::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B50970
void bgs::protocol::account::v1::AccountFieldTags::Swap(AccountFieldTags* other) {
  if (other != this) {
    std::swap(account_level_info_tag_, other->account_level_info_tag_);
    std::swap(privacy_info_tag_, other->privacy_info_tag_);
    std::swap(parental_control_info_tag_, other->parental_control_info_tag_);
    game_level_info_tags_.Swap(&other->game_level_info_tags_);
    game_status_tags_.Swap(&other->game_status_tags_);
    game_account_tags_.Swap(&other->game_account_tags_);
    std::swap(security_status_tag_, other->security_status_tag_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
