// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::SharedCtor, as protoc wrote it in client_game_closed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_closed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BCA2C0
void Blizzard::Telemetry::Fenway::Client::GameClientClosed::SharedCtor() {
  _cached_size_ = 0;
  closing_context_ = NULL;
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
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
