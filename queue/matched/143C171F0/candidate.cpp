// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameContext::SharedCtor, as protoc wrote it in common_game_context.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_game_context.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C171F0
void Blizzard::Telemetry::Fenway::Client::GameContext::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  game_type_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  game_difficulty_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  is_expansion_ = false;
  is_ladder_ = false;
  completed_game_ = false;
  completing_act_ = 0u;
  preset_name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  in_frontend_ = false;
  current_level_ = NULL;
  player_x_ = 0u;
  player_y_ = 0u;
  game_seed_ = 0u;
  biome_name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  game_version_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
