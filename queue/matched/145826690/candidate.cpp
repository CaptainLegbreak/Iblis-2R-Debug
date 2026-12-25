// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::MergeFrom, as protoc wrote it in item_trade_completed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { class Item; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::Blizzard::Telemetry::Fenway::Client::Item>::MergeFrom(const RepeatedPtrField< ::Blizzard::Telemetry::Fenway::Client::Item>& other);   // 0x0000000143C49DF0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "item_trade_completed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_trade_completed.ltcg.h"

// 0x0000000145826690
void Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::MergeFrom(const TradeTransactionCompleted& from) {
#line 515 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_trade_completed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  current_player_item_offer_.MergeFrom(from.current_player_item_offer_);
  other_player_offer_.MergeFrom(from.other_player_offer_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_current_player_gold_offer()) {
      set_current_player_gold_offer(from.current_player_gold_offer());
    }
    if (from.has_other_player_gold_offer()) {
      set_other_player_gold_offer(from.other_player_gold_offer());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
