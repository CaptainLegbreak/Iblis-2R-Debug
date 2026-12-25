// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerReport::SharedDtor, as protoc wrote it in player_report.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "player_report.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C24930
void Blizzard::Telemetry::Fenway::Client::PlayerReport::SharedDtor() {
  if (category_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete category_;
  }
  if (description_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete description_;
  }
  if (this != default_instance_) {
    delete user_data_;
    delete character_details_;
  }
}
