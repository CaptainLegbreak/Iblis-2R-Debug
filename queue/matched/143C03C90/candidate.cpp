// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemBought::SharedCtor, as protoc wrote it in item_bought.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_bought.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C03C90
void Blizzard::Telemetry::Fenway::Client::ItemBought::SharedCtor() {
  _cached_size_ = 0;
  user_data_ = NULL;
  item_details_ = NULL;
  game_context_ = NULL;
  purchase_price_ = GOOGLE_ULONGLONG(0);
  gamble_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
