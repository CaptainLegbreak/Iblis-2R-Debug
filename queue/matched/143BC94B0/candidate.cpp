// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::ByteSize, as protoc wrote it in client_game_closed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_closed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BC94B0
int Blizzard::Telemetry::Fenway::Client::GameClientClosed::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional .Blizzard.Telemetry.Fenway.Client.GameClientClosed.ClosingContext closing_context = 1;
    if (has_closing_context()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->closing_context());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 2;
    if (has_user_data()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->user_data());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.CpuDetails cpu_details = 3;
    if (has_cpu_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->cpu_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GpuDetails gpu_details = 4;
    if (has_gpu_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->gpu_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.MemoryDetails memory_details = 5;
    if (has_memory_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->memory_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.AccessibilitySettings accessibility_settings = 6;
    if (has_accessibility_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->accessibility_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.AudioSettings audio_settings = 7;
    if (has_audio_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->audio_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.AutoMapSettings automap_settings = 8;
    if (has_automap_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->automap_settings());
    }

  }
  if (_has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    // optional .Blizzard.Telemetry.Fenway.Client.GameplaySettings gameplay_settings = 9;
    if (has_gameplay_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->gameplay_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GlobalGameCreationSettings global_game_creation_settings = 10;
    if (has_global_game_creation_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->global_game_creation_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GraphicsSettings graphics_settings = 11;
    if (has_graphics_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->graphics_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.OnlineGameCreationSettings online_game_creation_settings = 12;
    if (has_online_game_creation_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->online_game_creation_settings());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.UISettings ui_settings = 13;
    if (has_ui_settings()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->ui_settings());
    }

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
