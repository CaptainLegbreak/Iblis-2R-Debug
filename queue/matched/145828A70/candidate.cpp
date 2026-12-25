// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CompletedRespec_RespecDetails::MergeFrom, as protoc wrote it in game_completed_respec.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_completed_respec.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_completed_respec.ltcg.h"

// 0x0000000145828A70
void Blizzard::Telemetry::Fenway::Client::CompletedRespec_RespecDetails::MergeFrom(const CompletedRespec_RespecDetails& from) {
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_completed_respec.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_respec_method()) {
      set_respec_method(from.respec_method());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
