// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ActUpdated_ActSessionDetails::MergeFrom, as protoc wrote it in game_act_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_act_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BE2B50
void Blizzard::Telemetry::Fenway::Client::ActUpdated_ActSessionDetails::MergeFrom(const ActUpdated_ActSessionDetails& from) {
#line 393 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_act_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_session_duration_ms()) {
      set_session_duration_ms(from.session_duration_ms());
    }
    if (from.has_completed()) {
      set_completed(from.completed());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
