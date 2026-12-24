// Starting point from Iblis-2R, Release 0x1406A6BC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::MergeFrom, as protoc wrote it in client_game_closed.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "client_game_closed.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BC8B60
#line 1183 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_closed.pb.cc"
void Blizzard::Telemetry::Fenway::Client::GameClientClosed::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const GameClientClosed* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GameClientClosed*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
