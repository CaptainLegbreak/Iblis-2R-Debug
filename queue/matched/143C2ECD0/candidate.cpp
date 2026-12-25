// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AutoMapSettings::MergeFrom, as protoc wrote it in settings_game_automap.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_automap.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2ECD0
void Blizzard::Telemetry::Fenway::Client::AutoMapSettings::MergeFrom(const AutoMapSettings& from) {
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_automap.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_automap_size()) {
      set_automap_size(from.automap_size());
    }
    if (from.has_mini_map_location()) {
      set_mini_map_location(from.mini_map_location());
    }
    if (from.has_opacity_fade_mode()) {
      set_opacity_fade_mode(from.opacity_fade_mode());
    }
    if (from.has_custom_opacity()) {
      set_custom_opacity(from.custom_opacity());
    }
    if (from.has_center_when_cleared()) {
      set_center_when_cleared(from.center_when_cleared());
    }
    if (from.has_show_party()) {
      set_show_party(from.show_party());
    }
    if (from.has_show_names()) {
      set_show_names(from.show_names());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
