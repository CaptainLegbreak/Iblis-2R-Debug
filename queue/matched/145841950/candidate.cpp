// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::InitAsDefaultInstance, as protoc writes it in performance_decrease_update.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "performance_decrease_update.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "performance_decrease_update.ltcg.h"

// 0x0000000145841950
void Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::InitAsDefaultInstance() {
  game_context_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::GameContext*>(&::Blizzard::Telemetry::Fenway::Client::GameContext::default_instance());
  cpu_details_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::CpuDetails*>(&::Blizzard::Telemetry::Fenway::Client::CpuDetails::default_instance());
  gpu_details_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::GpuDetails*>(&::Blizzard::Telemetry::Fenway::Client::GpuDetails::default_instance());
  memory_details_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::MemoryDetails*>(&::Blizzard::Telemetry::Fenway::Client::MemoryDetails::default_instance());
  graphics_settings_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings*>(&::Blizzard::Telemetry::Fenway::Client::GraphicsSettings::default_instance());
}
