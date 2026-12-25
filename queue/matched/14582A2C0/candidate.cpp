// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CompletedRespec::SharedCtor, as protoc wrote it in game_completed_respec.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_completed_respec.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_completed_respec.ltcg.h"

// 0x000000014582A2C0
void Blizzard::Telemetry::Fenway::Client::CompletedRespec::SharedCtor() {
  _cached_size_ = 0;
  user_data_ = NULL;
  respec_details_ = NULL;
  character_details_ = NULL;
  inventory_state_ = NULL;
  skill_state_ = NULL;
  game_context_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
