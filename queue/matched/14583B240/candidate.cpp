// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserReportV4::ByteSize, as protoc wrote it in user_report_V4.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "user_report_V4.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "user_report_V4.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::UserData>(const ::Blizzard::Telemetry::Fenway::Client::UserData& value);   // 0x0000000143BCBA60
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::CharacterDetails>(const ::Blizzard::Telemetry::Fenway::Client::CharacterDetails& value);   // 0x0000000143BE5750
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GameContext>(const ::Blizzard::Telemetry::Fenway::Client::GameContext& value);   // 0x0000000143BE5780
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::SkillState>(const ::Blizzard::Telemetry::Fenway::Client::SkillState& value);   // 0x0000000143BE57E0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::CpuDetails>(const ::Blizzard::Telemetry::Fenway::Client::CpuDetails& value);   // 0x0000000143BCB8B0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GpuDetails>(const ::Blizzard::Telemetry::Fenway::Client::GpuDetails& value);   // 0x0000000143BCB970
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::MemoryDetails>(const ::Blizzard::Telemetry::Fenway::Client::MemoryDetails& value);   // 0x0000000143BCB9D0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings>(const ::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings& value);   // 0x0000000143BCB820
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::AudioSettings>(const ::Blizzard::Telemetry::Fenway::Client::AudioSettings& value);   // 0x0000000143BCB850
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings>(const ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings& value);   // 0x0000000143BCB880
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GameplaySettings>(const ::Blizzard::Telemetry::Fenway::Client::GameplaySettings& value);   // 0x0000000143BCB910
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings>(const ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings& value);   // 0x0000000143BCB9A0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::UISettings>(const ::Blizzard::Telemetry::Fenway::Client::UISettings& value);   // 0x0000000143BCBA30
template <>
int WireFormatLite::MessageSizeNoVirtual< ::Blizzard::Telemetry::Fenway::Client::StatEntry>(const ::Blizzard::Telemetry::Fenway::Client::StatEntry& value);   // 0x0000000143BE5810

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x000000014583B240
int Blizzard::Telemetry::Fenway::Client::UserReportV4::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional string category = 1;
    if (has_category()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->category());
    }

    // optional string description = 2;
    if (has_description()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->description());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 3;
    if (has_user_data()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->user_data());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.CharacterDetails character_details = 4;
    if (has_character_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->character_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GameContext game_context = 5;
    if (has_game_context()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->game_context());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.SkillState skill_state = 6;
    if (has_skill_state()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->skill_state());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.CpuDetails cpu_details = 8;
    if (has_cpu_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->cpu_details());
    }

  }
  if (_has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    // optional .Blizzard.Telemetry.Fenway.Client.GpuDetails gpu_details = 9;
    if (has_gpu_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->gpu_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.MemoryDetails memory_details = 10;
    if (has_memory_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->memory_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.AccessibilitySettings accessibility_settings = 11;
    if (has_accessibility_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->accessibility_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.AudioSettings audio_settings = 12;
    if (has_audio_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->audio_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.AutoMapSettings automap_settings = 13;
    if (has_automap_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->automap_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GameplaySettings gameplay_settings = 14;
    if (has_gameplay_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->gameplay_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GraphicsSettings graphics_settings = 15;
    if (has_graphics_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->graphics_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.UISettings ui_settings = 16;
    if (has_ui_settings()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->ui_settings());
    }

  }
  // repeated .Blizzard.Telemetry.Fenway.Client.StatEntry stats = 7;
  total_size += 1 * this->stats_size();
  for (int i = 0; i < this->stats_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->stats(i));
  }

  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
