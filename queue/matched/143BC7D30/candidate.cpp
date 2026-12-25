// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::MergeFrom, as protoc wrote it in client_game_closed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_closed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BC7D30
void Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::MergeFrom(const ::google::protobuf::Message& from) {
#line 463 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_closed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const GameClientClosed_ClosingContext* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GameClientClosed_ClosingContext*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
