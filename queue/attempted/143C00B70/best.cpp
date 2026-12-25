// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::MergeFrom, as protoc wrote it in item_transmogrified.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_transmogrified.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::Blizzard::Telemetry::Fenway::Client::ItemDetails> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000143C01EB0
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000143C00B70
void Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::MergeFrom(const ItemTransmogrified& from) {
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_transmogrified.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  input_items_.MergeFrom(from.input_items_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
    if (from.has_output_item()) {
      mutable_output_item()->::Blizzard::Telemetry::Fenway::Client::ItemDetails::MergeFrom(from.output_item());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
