// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserData::Swap, as protoc wrote it in common_user_data.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_user_data.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C25C90
void Blizzard::Telemetry::Fenway::Client::UserData::Swap(UserData* other) {
  if (other != this) {
    std::swap(battlenet_id_, other->battlenet_id_);
    std::swap(account_region_, other->account_region_);
    std::swap(country_, other->country_);
    std::swap(preferred_region_, other->preferred_region_);
    std::swap(platform_name_, other->platform_name_);
    std::swap(game_account_id_, other->game_account_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
