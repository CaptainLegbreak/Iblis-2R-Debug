// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientOpened::SharedCtor, as protoc wrote it in client_game_opened.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_opened.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD28F0
void Blizzard::Telemetry::Fenway::Client::GameClientOpened::SharedCtor() {
  _cached_size_ = 0;
  opening_context_ = NULL;
  user_data_ = NULL;
  cpu_details_ = NULL;
  gpu_details_ = NULL;
  memory_details_ = NULL;
  accessibility_settings_ = NULL;
  audio_settings_ = NULL;
  automap_settings_ = NULL;
  gameplay_settings_ = NULL;
  global_game_creation_settings_ = NULL;
  graphics_settings_ = NULL;
  online_game_creation_settings_ = NULL;
  ui_settings_ = NULL;
  total_offline_characters_ = 0u;
  total_online_characters_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
