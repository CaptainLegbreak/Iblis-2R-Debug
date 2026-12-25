// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::MergeFrom, as protoc wrote it in client_loading_screen_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_loading_screen_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF2870
void Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::MergeFrom(const LoadingScreenUpdated& from) {
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_loading_screen_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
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
    if (from.has_loading_screen_duration_ms()) {
      set_loading_screen_duration_ms(from.loading_screen_duration_ms());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
