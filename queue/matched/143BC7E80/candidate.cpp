// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::MergeFrom, as protoc wrote it in client_game_closed.pb.cc
// (Source/Proto/README.md).
#include "client_game_closed.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BC7E80
void Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::MergeFrom(const GameClientClosed_ClosingContext& from) {
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_closed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_closed_at()) {
      set_closed_at(from.closed_at());
    }
    if (from.has_duration_open_ms()) {
      set_duration_open_ms(from.duration_open_ms());
    }
    if (from.has_location_closed_from()) {
      set_location_closed_from(from.location_closed_from());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
