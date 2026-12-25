// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BGSDisconnect::MergeFrom, as protoc wrote it in network_bgs_disconnect.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "network_bgs_disconnect.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD9640
void Blizzard::Telemetry::Fenway::Client::BGSDisconnect::MergeFrom(const ::google::protobuf::Message& from) {
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_disconnect.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const BGSDisconnect* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const BGSDisconnect*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
