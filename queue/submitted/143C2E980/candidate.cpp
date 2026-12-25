// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AutoMapSettings::Swap, as protoc wrote it in settings_game_automap.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_automap.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2E980
void Blizzard::Telemetry::Fenway::Client::AutoMapSettings::Swap(AutoMapSettings* other) {
  if (other != this) {
    std::swap(automap_size_, other->automap_size_);
    std::swap(mini_map_location_, other->mini_map_location_);
    std::swap(opacity_fade_mode_, other->opacity_fade_mode_);
    std::swap(custom_opacity_, other->custom_opacity_);
    std::swap(center_when_cleared_, other->center_when_cleared_);
    std::swap(show_party_, other->show_party_);
    std::swap(show_names_, other->show_names_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
