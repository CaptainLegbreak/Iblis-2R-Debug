// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::ByteSize, as protoc wrote it in item_trade_completed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_trade_completed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_trade_completed.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::UserData>(const ::Blizzard::Telemetry::Fenway::Client::UserData& value);   // 0x0000000143BCBA60
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GameContext>(const ::Blizzard::Telemetry::Fenway::Client::GameContext& value);   // 0x0000000143BE5780
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::Item>(const ::Blizzard::Telemetry::Fenway::Client::Item& value);   // 0x0000000143C499D0

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000145826A10
int Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 1;
    if (has_user_data()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->user_data());
    }

    // optional uint64 current_player_gold_offer = 4;
    if (has_current_player_gold_offer()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt64Size(
          this->current_player_gold_offer());
    }

    // optional uint64 other_player_gold_offer = 5;
    if (has_other_player_gold_offer()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt64Size(
          this->other_player_gold_offer());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GameContext game_context = 6;
    if (has_game_context()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->game_context());
    }

  }
  // repeated .Blizzard.Telemetry.Fenway.Client.Item current_player_item_offer = 2;
  total_size += 1 * this->current_player_item_offer_size();
  for (int i = 0; i < this->current_player_item_offer_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->current_player_item_offer(i));
  }

  // repeated .Blizzard.Telemetry.Fenway.Client.Item other_player_offer = 3;
  total_size += 1 * this->other_player_offer_size();
  for (int i = 0; i < this->other_player_offer_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->other_player_offer(i));
  }

  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
