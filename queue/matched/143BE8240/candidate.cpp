// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameEnded::GameEnded, as protoc wrote it in game_ended.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_ended.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BE8240
Blizzard::Telemetry::Fenway::Client::GameEnded::GameEnded(const GameEnded& from)
  : ::google::protobuf::Message() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:Blizzard.Telemetry.Fenway.Client.GameEnded)
}
