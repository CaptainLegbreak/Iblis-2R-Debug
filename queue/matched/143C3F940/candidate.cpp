// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GpuDetails::Swap, as protoc wrote it in settings_system_gpu.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_system_gpu.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3F940
void Blizzard::Telemetry::Fenway::Client::GpuDetails::Swap(GpuDetails* other) {
  if (other != this) {
    std::swap(vendor_id_, other->vendor_id_);
    std::swap(device_id_, other->device_id_);
    std::swap(device_name_, other->device_name_);
    std::swap(driver_version_, other->driver_version_);
    std::swap(video_memory_size_gb_, other->video_memory_size_gb_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
