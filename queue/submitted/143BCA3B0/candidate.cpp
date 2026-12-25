// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::SharedDtor, as protoc wrote it in client_game_closed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_closed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BCA3B0
void Blizzard::Telemetry::Fenway::Client::GameClientClosed::SharedDtor() {
  if (this != default_instance_) {
    delete closing_context_;
    delete user_data_;
    delete cpu_details_;
    delete gpu_details_;
    delete memory_details_;
    delete accessibility_settings_;
    delete audio_settings_;
    delete automap_settings_;
    delete gameplay_settings_;
    delete global_game_creation_settings_;
    delete graphics_settings_;
    delete online_game_creation_settings_;
    delete ui_settings_;
  }
}
