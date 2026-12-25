// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::MergeFrom, as protoc wrote it in performance_decrease_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "performance_decrease_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "performance_decrease_update.ltcg.h"

// 0x000000014583F1C0
void Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::MergeFrom(const PerformanceDecreaseUpdate& from) {
#line 1231 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\performance_decrease_update.pb.cc"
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
    if (from.has_graphics_settings()) {
      mutable_graphics_settings()->::Blizzard::Telemetry::Fenway::Client::GraphicsSettings::MergeFrom(from.graphics_settings());
    }
    if (from.has_recovered()) {
      set_recovered(from.recovered());
    }
    if (from.has_window_minimized()) {
      set_window_minimized(from.window_minimized());
    }
    if (from.has_window_focus_dropped()) {
      set_window_focus_dropped(from.window_focus_dropped());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_hitch_duration_ms()) {
      set_hitch_duration_ms(from.hitch_duration_ms());
    }
    if (from.has_frame_rate_min()) {
      set_frame_rate_min(from.frame_rate_min());
    }
    if (from.has_frame_rate_max()) {
      set_frame_rate_max(from.frame_rate_max());
    }
    if (from.has_frame_rate_avg()) {
      set_frame_rate_avg(from.frame_rate_avg());
    }
    if (from.has_cpu_time_min()) {
      set_cpu_time_min(from.cpu_time_min());
    }
    if (from.has_cpu_time_max()) {
      set_cpu_time_max(from.cpu_time_max());
    }
    if (from.has_cpu_time_avg()) {
      set_cpu_time_avg(from.cpu_time_avg());
    }
    if (from.has_gpu_time_min()) {
      set_gpu_time_min(from.gpu_time_min());
    }
  }
  if (from._has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    if (from.has_gpu_time_max()) {
      set_gpu_time_max(from.gpu_time_max());
    }
    if (from.has_gpu_time_avg()) {
      set_gpu_time_avg(from.gpu_time_avg());
    }
    if (from.has_vram_avg_used()) {
      set_vram_avg_used(from.vram_avg_used());
    }
    if (from.has_vram_min_used()) {
      set_vram_min_used(from.vram_min_used());
    }
    if (from.has_vram_max_used()) {
      set_vram_max_used(from.vram_max_used());
    }
    if (from.has_vram_budget()) {
      set_vram_budget(from.vram_budget());
    }
    if (from.has_vram_total()) {
      set_vram_total(from.vram_total());
    }
    if (from.has_monsters_min_count()) {
      set_monsters_min_count(from.monsters_min_count());
    }
  }
  if (from._has_bits_[24 / 32] & (0xffu << (24 % 32))) {
    if (from.has_monsters_max_count()) {
      set_monsters_max_count(from.monsters_max_count());
    }
    if (from.has_monsters_avg_count()) {
      set_monsters_avg_count(from.monsters_avg_count());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
