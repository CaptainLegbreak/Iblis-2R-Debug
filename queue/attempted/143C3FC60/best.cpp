// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GpuDetails::MergeFrom, as protoc wrote it in settings_system_gpu.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_system_gpu.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3FC60
void Blizzard::Telemetry::Fenway::Client::GpuDetails::MergeFrom(const GpuDetails& from) {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_gpu.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_vendor_id()) {
      set_vendor_id(from.vendor_id());
    }
    if (from.has_device_id()) {
      set_device_id(from.device_id());
    }
    if (from.has_device_name()) {
      set_device_name(from.device_name());
    }
    if (from.has_driver_version()) {
      set_driver_version(from.driver_version());
    }
    if (from.has_video_memory_size_gb()) {
      set_video_memory_size_gb(from.video_memory_size_gb());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
