// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::Swap, as protoc wrote it in client_keybindings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_keybindings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C08E10
void Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::Swap(KeybindingsUpdated_KeybindingCommand* other) {
  if (other != this) {
    std::swap(command_name_, other->command_name_);
    std::swap(command_type_, other->command_type_);
    std::swap(old_value_, other->old_value_);
    std::swap(new_value_, other->new_value_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
