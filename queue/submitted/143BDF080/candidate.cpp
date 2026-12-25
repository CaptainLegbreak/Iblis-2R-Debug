// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::D2RServiceDisconnect::MergeFrom, as protoc wrote it in network_d2rservices_disconnect.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "network_d2rservices_disconnect.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BDF080
void Blizzard::Telemetry::Fenway::Client::D2RServiceDisconnect::MergeFrom(const ::google::protobuf::Message& from) {
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_d2rservices_disconnect.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const D2RServiceDisconnect* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const D2RServiceDisconnect*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
