// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ChangedInputMethod::MergeFrom, as protoc wrote it in client_changed_input_method.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_changed_input_method.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C211A0
void Blizzard::Telemetry::Fenway::Client::ChangedInputMethod::MergeFrom(const ChangedInputMethod& from) {
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_changed_input_method.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_input_method_usage()) {
      mutable_input_method_usage()->::Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage::MergeFrom(from.input_method_usage());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
