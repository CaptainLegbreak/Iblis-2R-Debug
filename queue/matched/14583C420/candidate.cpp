// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserReportV4::SharedCtor, as protoc wrote it in user_report_V4.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "user_report_V4.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "user_report_V4.ltcg.h"

// 0x000000014583C420
void Blizzard::Telemetry::Fenway::Client::UserReportV4::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  category_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  description_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  user_data_ = NULL;
  character_details_ = NULL;
  game_context_ = NULL;
  skill_state_ = NULL;
  cpu_details_ = NULL;
  gpu_details_ = NULL;
  memory_details_ = NULL;
  accessibility_settings_ = NULL;
  audio_settings_ = NULL;
  automap_settings_ = NULL;
  gameplay_settings_ = NULL;
  graphics_settings_ = NULL;
  ui_settings_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
