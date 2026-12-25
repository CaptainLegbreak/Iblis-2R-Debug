// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserReportV4::SharedDtor, as protoc wrote it in user_report_V4.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "user_report_V4.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "user_report_V4.ltcg.h"

// 0x000000014583C540
void Blizzard::Telemetry::Fenway::Client::UserReportV4::SharedDtor() {
  if (category_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete category_;
  }
  if (description_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete description_;
  }
  if (this != default_instance_) {
    delete user_data_;
    delete character_details_;
    delete game_context_;
    delete skill_state_;
    delete cpu_details_;
    delete gpu_details_;
    delete memory_details_;
    delete accessibility_settings_;
    delete audio_settings_;
    delete automap_settings_;
    delete gameplay_settings_;
    delete graphics_settings_;
    delete ui_settings_;
  }
}
