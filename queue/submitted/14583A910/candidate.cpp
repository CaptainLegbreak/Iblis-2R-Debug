// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserReportV4::MergeFrom, as protoc wrote it in user_report_V4.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { class StatEntry; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::Blizzard::Telemetry::Fenway::Client::StatEntry>::MergeFrom(const RepeatedPtrField< ::Blizzard::Telemetry::Fenway::Client::StatEntry>& other);   // 0x0000000143BE6600
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "user_report_V4.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "user_report_V4.ltcg.h"

// 0x000000014583A910
void Blizzard::Telemetry::Fenway::Client::UserReportV4::MergeFrom(const UserReportV4& from) {
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\user_report_V4.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  stats_.MergeFrom(from.stats_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_category()) {
      set_category(from.category());
    }
    if (from.has_description()) {
      set_description(from.description());
    }
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_character_details()) {
      mutable_character_details()->::Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom(from.character_details());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
    if (from.has_skill_state()) {
      mutable_skill_state()->::Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom(from.skill_state());
    }
    if (from.has_cpu_details()) {
      mutable_cpu_details()->::Blizzard::Telemetry::Fenway::Client::CpuDetails::MergeFrom(from.cpu_details());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_gpu_details()) {
      mutable_gpu_details()->::Blizzard::Telemetry::Fenway::Client::GpuDetails::MergeFrom(from.gpu_details());
    }
    if (from.has_memory_details()) {
      mutable_memory_details()->::Blizzard::Telemetry::Fenway::Client::MemoryDetails::MergeFrom(from.memory_details());
    }
    if (from.has_accessibility_settings()) {
      mutable_accessibility_settings()->::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::MergeFrom(from.accessibility_settings());
    }
    if (from.has_audio_settings()) {
      mutable_audio_settings()->::Blizzard::Telemetry::Fenway::Client::AudioSettings::MergeFrom(from.audio_settings());
    }
    if (from.has_automap_settings()) {
      mutable_automap_settings()->::Blizzard::Telemetry::Fenway::Client::AutoMapSettings::MergeFrom(from.automap_settings());
    }
    if (from.has_gameplay_settings()) {
      mutable_gameplay_settings()->::Blizzard::Telemetry::Fenway::Client::GameplaySettings::MergeFrom(from.gameplay_settings());
    }
    if (from.has_graphics_settings()) {
      mutable_graphics_settings()->::Blizzard::Telemetry::Fenway::Client::GraphicsSettings::MergeFrom(from.graphics_settings());
    }
    if (from.has_ui_settings()) {
      mutable_ui_settings()->::Blizzard::Telemetry::Fenway::Client::UISettings::MergeFrom(from.ui_settings());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
