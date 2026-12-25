// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AutoMapSettings::SharedCtor, as protoc wrote it in settings_game_automap.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_automap.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2F840
void Blizzard::Telemetry::Fenway::Client::AutoMapSettings::SharedCtor() {
  _cached_size_ = 0;
  automap_size_ = 0u;
  mini_map_location_ = 0u;
  opacity_fade_mode_ = 0u;
  custom_opacity_ = 0;
  center_when_cleared_ = false;
  show_party_ = false;
  show_names_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
