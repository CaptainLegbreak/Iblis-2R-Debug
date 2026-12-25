// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::MergeFrom, as protoc wrote it in client_keybindings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_keybindings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C09110
void Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::MergeFrom(const KeybindingsUpdated_KeybindingCommand& from) {
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_keybindings_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_command_name()) {
      set_command_name(from.command_name());
    }
    if (from.has_command_type()) {
      set_command_type(from.command_type());
    }
    if (from.has_old_value()) {
      set_old_value(from.old_value());
    }
    if (from.has_new_value()) {
      set_new_value(from.new_value());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
