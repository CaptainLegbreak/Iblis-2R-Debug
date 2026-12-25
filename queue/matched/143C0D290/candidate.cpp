// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemChronicleAdded::SharedDtor, as protoc wrote it in item_chronicle_added.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_chronicle_added.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C0D290
void Blizzard::Telemetry::Fenway::Client::ItemChronicleAdded::SharedDtor() {
  if (entry_type_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete entry_type_;
  }
  if (this != default_instance_) {
    delete user_data_;
    delete game_context_;
  }
}
