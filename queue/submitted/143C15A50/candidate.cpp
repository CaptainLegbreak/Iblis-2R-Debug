// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom, as protoc wrote it in common_game_context.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_game_context.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C15A50
void Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(const ::google::protobuf::Message& from) {
#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_game_context.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const GameContext* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GameContext*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
