// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::Clear, as protoc wrote it in item_trade_completed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { class Item; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::Blizzard::Telemetry::Fenway::Client::Item>::Clear();   // 0x0000000143C49CE0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "item_trade_completed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_trade_completed.ltcg.h"

// 0x00000001458268F0
void Blizzard::Telemetry::Fenway::Client::TradeTransactionCompleted::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<TradeTransactionCompleted*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 57) {
    ZR_(current_player_gold_offer_, other_player_gold_offer_);
    if (has_user_data()) {
      if (user_data_ != NULL) user_data_->::Blizzard::Telemetry::Fenway::Client::UserData::Clear();
    }
    if (has_game_context()) {
      if (game_context_ != NULL) game_context_->::Blizzard::Telemetry::Fenway::Client::GameContext::Clear();
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  current_player_item_offer_.Clear();
  other_player_offer_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
