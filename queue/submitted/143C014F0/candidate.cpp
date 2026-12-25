// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::SharedDtor, as protoc wrote it in item_transmogrified.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_transmogrified.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C014F0
void Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::SharedDtor() {
  if (this != default_instance_) {
    delete user_data_;
    delete game_context_;
    delete output_item_;
  }
}
