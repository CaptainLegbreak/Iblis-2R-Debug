// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BGSDisconnect::MergeFrom, as protoc wrote it in network_bgs_disconnect.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "network_bgs_disconnect.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD9790
void Blizzard::Telemetry::Fenway::Client::BGSDisconnect::MergeFrom(const BGSDisconnect& from) {
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_disconnect.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_connection_duration_ms()) {
      set_connection_duration_ms(from.connection_duration_ms());
    }
    if (from.has_error()) {
      set_error(from.error());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
