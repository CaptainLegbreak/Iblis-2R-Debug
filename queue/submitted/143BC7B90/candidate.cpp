// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::Swap, as protoc wrote it in client_game_closed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_closed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BC7B90
void Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::Swap(GameClientClosed_ClosingContext* other) {
  if (other != this) {
    std::swap(closed_at_, other->closed_at_);
    std::swap(duration_open_ms_, other->duration_open_ms_);
    std::swap(location_closed_from_, other->location_closed_from_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
