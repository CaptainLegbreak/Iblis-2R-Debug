// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ActUpdated::ActUpdated, as protoc wrote it in game_act_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_act_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BE32B0
Blizzard::Telemetry::Fenway::Client::ActUpdated::ActUpdated(const ActUpdated& from)
  : ::google::protobuf::Message() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:Blizzard.Telemetry.Fenway.Client.ActUpdated)
}
