// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CpuDetails::MergeFrom, as protoc wrote it in settings_system_cpu.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_system_cpu.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3DA20
void Blizzard::Telemetry::Fenway::Client::CpuDetails::MergeFrom(const CpuDetails& from) {
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_cpu.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_vendor()) {
      set_vendor(from.vendor());
    }
    if (from.has_brand()) {
      set_brand(from.brand());
    }
    if (from.has_frequency()) {
      set_frequency(from.frequency());
    }
    if (from.has_core_count()) {
      set_core_count(from.core_count());
    }
    if (from.has_hardware_thread_count()) {
      set_hardware_thread_count(from.hardware_thread_count());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
