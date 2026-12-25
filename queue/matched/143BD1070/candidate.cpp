// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientOpened::MergeFrom, as protoc wrote it in client_game_opened.pb.cc
// (Source/Proto/README.md).
#include "client_game_opened.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BD1070
void Blizzard::Telemetry::Fenway::Client::GameClientOpened::MergeFrom(const GameClientOpened& from) {
#line 1176 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_opened.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_opening_context()) {
      mutable_opening_context()->::Blizzard::Telemetry::Fenway::Client::GameClientOpened_OpeningContext::MergeFrom(from.opening_context());
    }
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_cpu_details()) {
      mutable_cpu_details()->::Blizzard::Telemetry::Fenway::Client::CpuDetails::MergeFrom(from.cpu_details());
    }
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
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_gameplay_settings()) {
      mutable_gameplay_settings()->::Blizzard::Telemetry::Fenway::Client::GameplaySettings::MergeFrom(from.gameplay_settings());
    }
    if (from.has_global_game_creation_settings()) {
      mutable_global_game_creation_settings()->::Blizzard::Telemetry::Fenway::Client::GlobalGameCreationSettings::MergeFrom(from.global_game_creation_settings());
    }
    if (from.has_graphics_settings()) {
      mutable_graphics_settings()->::Blizzard::Telemetry::Fenway::Client::GraphicsSettings::MergeFrom(from.graphics_settings());
    }
    if (from.has_online_game_creation_settings()) {
      mutable_online_game_creation_settings()->::Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::MergeFrom(from.online_game_creation_settings());
    }
    if (from.has_ui_settings()) {
      mutable_ui_settings()->::Blizzard::Telemetry::Fenway::Client::UISettings::MergeFrom(from.ui_settings());
    }
    if (from.has_total_offline_characters()) {
      set_total_offline_characters(from.total_offline_characters());
    }
    if (from.has_total_online_characters()) {
      set_total_online_characters(from.total_online_characters());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
