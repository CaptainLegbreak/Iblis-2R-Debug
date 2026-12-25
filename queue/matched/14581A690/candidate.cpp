// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemConsumed::MergeFrom, as protoc wrote it in item_consumed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_consumed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_consumed.ltcg.h"

// 0x000000014581A690
void Blizzard::Telemetry::Fenway::Client::ItemConsumed::MergeFrom(const ItemConsumed& from) {
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_consumed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_item()) {
      mutable_item()->::Blizzard::Telemetry::Fenway::Client::Item::MergeFrom(from.item());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
