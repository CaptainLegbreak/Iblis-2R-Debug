// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterDeleted::SharedCtor, as protoc wrote it in frontend_character_deleted.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "frontend_character_deleted.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1C870
void Blizzard::Telemetry::Fenway::Client::CharacterDeleted::SharedCtor() {
  _cached_size_ = 0;
  user_data_ = NULL;
  character_details_ = NULL;
  game_context_ = NULL;
  total_offline_characters_ = 0u;
  total_online_characters_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
