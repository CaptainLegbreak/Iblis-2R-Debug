// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::MouseClick::MergeFrom, as protoc wrote it in client_mouse_click.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_mouse_click.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1DFA0
void Blizzard::Telemetry::Fenway::Client::MouseClick::MergeFrom(const MouseClick& from) {
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_mouse_click.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_mouse_x()) {
      set_mouse_x(from.mouse_x());
    }
    if (from.has_mouse_y()) {
      set_mouse_y(from.mouse_y());
    }
    if (from.has_mouse_button()) {
      set_mouse_button(from.mouse_button());
    }
    if (from.has_screen_width()) {
      set_screen_width(from.screen_width());
    }
    if (from.has_screen_height()) {
      set_screen_height(from.screen_height());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
