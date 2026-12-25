// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonResult::Swap, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C77BD0
void bgs::protocol::authentication::v1::LogonResult::Swap(LogonResult* other) {
  if (other != this) {
    std::swap(error_code_, other->error_code_);
    std::swap(account_id_, other->account_id_);
    game_account_id_.Swap(&other->game_account_id_);
    std::swap(email_, other->email_);
    available_region_.Swap(&other->available_region_);
    std::swap(connected_region_, other->connected_region_);
    std::swap(battle_tag_, other->battle_tag_);
    std::swap(geoip_country_, other->geoip_country_);
    std::swap(session_key_, other->session_key_);
    std::swap(restricted_mode_, other->restricted_mode_);
    std::swap(client_id_, other->client_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
