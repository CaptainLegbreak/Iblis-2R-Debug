// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::SharedCtor, as protoc wrote it in item_trade_completed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_trade_completed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_trade_completed.ltcg.h"

// 0x0000000145827290
void Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::SharedCtor() {
  _cached_size_ = 0;
  user_data_ = NULL;
  current_player_gold_offer_ = GOOGLE_ULONGLONG(0);
  other_player_gold_offer_ = GOOGLE_ULONGLONG(0);
  game_context_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
