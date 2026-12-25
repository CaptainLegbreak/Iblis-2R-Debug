// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::SharedCtor, as protoc wrote it in client_loading_screen_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_loading_screen_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF3290
void Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::SharedCtor() {
  _cached_size_ = 0;
  game_context_ = NULL;
  cpu_details_ = NULL;
  gpu_details_ = NULL;
  memory_details_ = NULL;
  loading_screen_duration_ms_ = GOOGLE_ULONGLONG(0);
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
