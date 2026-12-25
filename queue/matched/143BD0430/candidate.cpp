// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientOpened_OpeningContext::MergeFrom, as protoc wrote it in client_game_opened.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_opened.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD0430
void Blizzard::Telemetry::Fenway::Client::GameClientOpened_OpeningContext::MergeFrom(const ::google::protobuf::Message& from) {
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_opened.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const GameClientOpened_OpeningContext* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GameClientOpened_OpeningContext*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
