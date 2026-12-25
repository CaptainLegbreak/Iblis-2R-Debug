// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::MergeFrom, as protoc wrote it in client_keybindings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_keybindings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C08FC0
void Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::MergeFrom(const ::google::protobuf::Message& from) {
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_keybindings_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const KeybindingsUpdated_KeybindingCommand* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const KeybindingsUpdated_KeybindingCommand*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
