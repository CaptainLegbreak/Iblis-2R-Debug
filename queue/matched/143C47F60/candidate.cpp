// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::InventoryState::MergeFrom, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C47F60
void Blizzard::Telemetry::Fenway::Client::InventoryState::MergeFrom(const ::google::protobuf::Message& from) {
#line 990 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_inventory_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const InventoryState* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const InventoryState*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
