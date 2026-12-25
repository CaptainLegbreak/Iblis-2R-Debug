// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::Swap, as protoc wrote it in item_trade_completed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_trade_completed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_trade_completed.ltcg.h"

// 0x0000000145826340
void Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::Swap(TradeTransactionCompleted* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    current_player_item_offer_.Swap(&other->current_player_item_offer_);
    other_player_offer_.Swap(&other->other_player_offer_);
    std::swap(current_player_gold_offer_, other->current_player_gold_offer_);
    std::swap(other_player_gold_offer_, other->other_player_gold_offer_);
    std::swap(game_context_, other->game_context_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
