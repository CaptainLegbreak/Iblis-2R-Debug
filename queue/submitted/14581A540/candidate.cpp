// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemConsumed::MergeFrom, as protoc wrote it in item_consumed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_consumed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_consumed.ltcg.h"

// 0x000000014581A540
void Blizzard::Telemetry::Fenway::Client::ItemConsumed::MergeFrom(const ::google::protobuf::Message& from) {
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_consumed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const ItemConsumed* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const ItemConsumed*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
