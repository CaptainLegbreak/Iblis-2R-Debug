// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::SharedCtor, as protoc wrote it in performance_decrease_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "performance_decrease_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "performance_decrease_update.ltcg.h"

// 0x0000000145841590
void Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::SharedCtor() {
  _cached_size_ = 0;
  game_context_ = NULL;
  cpu_details_ = NULL;
  gpu_details_ = NULL;
  memory_details_ = NULL;
  graphics_settings_ = NULL;
  recovered_ = false;
  window_minimized_ = false;
  window_focus_dropped_ = false;
  hitch_duration_ms_ = GOOGLE_ULONGLONG(0);
  frame_rate_min_ = 0;
  frame_rate_max_ = 0;
  frame_rate_avg_ = 0;
  cpu_time_min_ = 0;
  cpu_time_max_ = 0;
  cpu_time_avg_ = 0;
  gpu_time_min_ = 0;
  gpu_time_max_ = 0;
  gpu_time_avg_ = 0;
  vram_avg_used_ = GOOGLE_ULONGLONG(0);
  vram_min_used_ = GOOGLE_ULONGLONG(0);
  vram_max_used_ = GOOGLE_ULONGLONG(0);
  vram_budget_ = GOOGLE_ULONGLONG(0);
  vram_total_ = GOOGLE_ULONGLONG(0);
  monsters_min_count_ = 0u;
  monsters_max_count_ = 0u;
  monsters_avg_count_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
