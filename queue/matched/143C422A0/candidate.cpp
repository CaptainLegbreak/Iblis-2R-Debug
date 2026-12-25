// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::MemoryDetails::SharedCtor, as protoc wrote it in settings_system_memory.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_system_memory.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C422A0
void Blizzard::Telemetry::Fenway::Client::MemoryDetails::SharedCtor() {
  _cached_size_ = 0;
  total_memory_gb_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
