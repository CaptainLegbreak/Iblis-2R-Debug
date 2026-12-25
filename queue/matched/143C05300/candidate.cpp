// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemSold::MergeFrom, as protoc wrote it in item_sold.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_sold.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C05300
void Blizzard::Telemetry::Fenway::Client::ItemSold::MergeFrom(const ItemSold& from) {
#line 427 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_sold.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_item_details()) {
      mutable_item_details()->::Blizzard::Telemetry::Fenway::Client::ItemDetails::MergeFrom(from.item_details());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
    if (from.has_sell_price()) {
      set_sell_price(from.sell_price());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
