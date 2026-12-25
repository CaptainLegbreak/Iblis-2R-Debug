// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::Swap, as protoc wrote it in performance_decrease_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "performance_decrease_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "performance_decrease_update.ltcg.h"

// 0x000000014583EC60
void Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::Swap(PerformanceDecreaseUpdate* other) {
  if (other != this) {
    std::swap(game_context_, other->game_context_);
    std::swap(cpu_details_, other->cpu_details_);
    std::swap(gpu_details_, other->gpu_details_);
    std::swap(memory_details_, other->memory_details_);
    std::swap(graphics_settings_, other->graphics_settings_);
    std::swap(recovered_, other->recovered_);
    std::swap(window_minimized_, other->window_minimized_);
    std::swap(window_focus_dropped_, other->window_focus_dropped_);
    std::swap(hitch_duration_ms_, other->hitch_duration_ms_);
    std::swap(frame_rate_min_, other->frame_rate_min_);
    std::swap(frame_rate_max_, other->frame_rate_max_);
    std::swap(frame_rate_avg_, other->frame_rate_avg_);
    std::swap(cpu_time_min_, other->cpu_time_min_);
    std::swap(cpu_time_max_, other->cpu_time_max_);
    std::swap(cpu_time_avg_, other->cpu_time_avg_);
    std::swap(gpu_time_min_, other->gpu_time_min_);
    std::swap(gpu_time_max_, other->gpu_time_max_);
    std::swap(gpu_time_avg_, other->gpu_time_avg_);
    std::swap(vram_avg_used_, other->vram_avg_used_);
    std::swap(vram_min_used_, other->vram_min_used_);
    std::swap(vram_max_used_, other->vram_max_used_);
    std::swap(vram_budget_, other->vram_budget_);
    std::swap(vram_total_, other->vram_total_);
    std::swap(monsters_min_count_, other->monsters_min_count_);
    std::swap(monsters_max_count_, other->monsters_max_count_);
    std::swap(monsters_avg_count_, other->monsters_avg_count_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
