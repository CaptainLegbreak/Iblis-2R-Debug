// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::SharedDtor, as protoc wrote it in performance_decrease_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "performance_decrease_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "performance_decrease_update.ltcg.h"

// 0x0000000145841720
void Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::SharedDtor() {
  if (this != default_instance_) {
    delete game_context_;
    delete cpu_details_;
    delete gpu_details_;
    delete memory_details_;
    delete graphics_settings_;
  }
}
