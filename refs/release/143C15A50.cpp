// Starting point from Iblis-2R, Release 0x1406D0FF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom, as protoc wrote it in common_game_context.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "common_game_context.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C15A50
#line 1105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_game_context.pb.cc"
void Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(const ::google::protobuf::Message& from) {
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
