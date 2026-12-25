// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::MouseClick::MergeFrom, as protoc wrote it in client_mouse_click.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_mouse_click.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1DE50
void Blizzard::Telemetry::Fenway::Client::MouseClick::MergeFrom(const ::google::protobuf::Message& from) {
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_mouse_click.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const MouseClick* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const MouseClick*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
