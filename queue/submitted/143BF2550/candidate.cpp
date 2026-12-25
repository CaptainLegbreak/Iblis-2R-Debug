// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::Swap, as protoc wrote it in client_loading_screen_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_loading_screen_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF2550
void Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::Swap(LoadingScreenUpdated* other) {
  if (other != this) {
    std::swap(game_context_, other->game_context_);
    std::swap(cpu_details_, other->cpu_details_);
    std::swap(gpu_details_, other->gpu_details_);
    std::swap(memory_details_, other->memory_details_);
    std::swap(loading_screen_duration_ms_, other->loading_screen_duration_ms_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
