// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientOpened_OpeningContext::MergeFrom, as protoc wrote it in client_game_opened.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_opened.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD0580
void Blizzard::Telemetry::Fenway::Client::GameClientOpened_OpeningContext::MergeFrom(const GameClientOpened_OpeningContext& from) {
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_opened.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_opened_at_timestamp()) {
      set_opened_at_timestamp(from.opened_at_timestamp());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
