// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated::MergeFrom, as protoc wrote it in client_keybindings_updated.pb.cc
// (Source/Proto/README.md).
#include "client_keybindings_updated.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001404E5200 instance:GenericTypeHandler<Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand>::New

// 0x0000000143C0B360 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand>::TypeHandler>

// 0x0000000143C0A060
void Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated::MergeFrom(const KeybindingsUpdated& from) {
#line 746 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_keybindings_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  keybinding_commands_.MergeFrom(from.keybinding_commands_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
