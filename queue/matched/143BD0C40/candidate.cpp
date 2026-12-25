// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientOpened::Swap, as protoc wrote it in client_game_opened.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_opened.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD0C40
void Blizzard::Telemetry::Fenway::Client::GameClientOpened::Swap(GameClientOpened* other) {
  if (other != this) {
    std::swap(opening_context_, other->opening_context_);
    std::swap(user_data_, other->user_data_);
    std::swap(cpu_details_, other->cpu_details_);
    std::swap(gpu_details_, other->gpu_details_);
    std::swap(memory_details_, other->memory_details_);
    std::swap(accessibility_settings_, other->accessibility_settings_);
    std::swap(audio_settings_, other->audio_settings_);
    std::swap(automap_settings_, other->automap_settings_);
    std::swap(gameplay_settings_, other->gameplay_settings_);
    std::swap(global_game_creation_settings_, other->global_game_creation_settings_);
    std::swap(graphics_settings_, other->graphics_settings_);
    std::swap(online_game_creation_settings_, other->online_game_creation_settings_);
    std::swap(ui_settings_, other->ui_settings_);
    std::swap(total_offline_characters_, other->total_offline_characters_);
    std::swap(total_online_characters_, other->total_online_characters_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
