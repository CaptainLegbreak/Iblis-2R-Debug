// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientOpened_OpeningContext::Swap, as protoc wrote it in client_game_opened.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_opened.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD02D0
void Blizzard::Telemetry::Fenway::Client::GameClientOpened_OpeningContext::Swap(GameClientOpened_OpeningContext* other) {
  if (other != this) {
    std::swap(opened_at_timestamp_, other->opened_at_timestamp_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
