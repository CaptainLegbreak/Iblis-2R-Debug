// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::ByteSize, as protoc wrote it in client_loading_screen_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_loading_screen_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF2C10
int Blizzard::Telemetry::Fenway::Client::LoadingScreenUpdated::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional .Blizzard.Telemetry.Fenway.Client.GameContext game_context = 1;
    if (has_game_context()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->game_context());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.CpuDetails cpu_details = 2;
    if (has_cpu_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->cpu_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GpuDetails gpu_details = 3;
    if (has_gpu_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->gpu_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.MemoryDetails memory_details = 4;
    if (has_memory_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->memory_details());
    }

    // optional uint64 loading_screen_duration_ms = 5;
    if (has_loading_screen_duration_ms()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt64Size(
          this->loading_screen_duration_ms());
    }

  }
  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
