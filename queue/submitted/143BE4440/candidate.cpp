// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ActUpdated::SharedCtor, as protoc wrote it in game_act_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_act_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BE4440
void Blizzard::Telemetry::Fenway::Client::ActUpdated::SharedCtor() {
  _cached_size_ = 0;
  user_data_ = NULL;
  act_session_details_ = NULL;
  inventory_state_ = NULL;
  skill_state_ = NULL;
  character_details_ = NULL;
  game_context_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
