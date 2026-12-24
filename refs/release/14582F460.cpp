// Starting point from Iblis-2R, Release 0x140CE6B90 (another build of the same source): right about what the function does, not about Debug's exact form.
// Blizzard::Telemetry::Fenway::Client::PlayerActivityChanged::MergeFrom, as protoc wrote it in game_player_activity_changed.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "game_player_activity_changed.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014582F460
#line 851 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_activity_changed.pb.cc"
void Blizzard::Telemetry::Fenway::Client::PlayerActivityChanged::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const PlayerActivityChanged* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const PlayerActivityChanged*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
