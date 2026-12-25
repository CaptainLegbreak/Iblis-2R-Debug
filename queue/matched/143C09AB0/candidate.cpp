// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::SharedDtor, as protoc wrote it in client_keybindings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_keybindings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C09AB0
void Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::SharedDtor() {
  if (command_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete command_name_;
  }
  if (command_type_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete command_type_;
  }
  if (this != default_instance_) {
  }
}
