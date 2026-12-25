// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameContext::mutable_preset_name, as protoc writes it in common_game_context.pb.cc.
#define IBLIS_KEPT_GameContext_mutable_preset_name
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_game_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "common_game_context.ltcg.h"

// 0x0000000143C18E70
::google::protobuf::string* Blizzard::Telemetry::Fenway::Client::GameContext::mutable_preset_name() {
  set_has_preset_name();
  if (preset_name_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    preset_name_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.GameContext.preset_name)
  return preset_name_;
}
