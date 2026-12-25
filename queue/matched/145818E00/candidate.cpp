// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LobbyActivityChanged::MergeFrom, as protoc wrote it in frontend_lobby_activity_changed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "frontend_lobby_activity_changed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "frontend_lobby_activity_changed.ltcg.h"

// 0x0000000145818E00
void Blizzard::Telemetry::Fenway::Client::LobbyActivityChanged::MergeFrom(const ::google::protobuf::Message& from) {
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_lobby_activity_changed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const LobbyActivityChanged* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const LobbyActivityChanged*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
