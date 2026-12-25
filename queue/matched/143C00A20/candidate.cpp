// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::MergeFrom, as protoc wrote it in item_transmogrified.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_transmogrified.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C00A20
void Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::MergeFrom(const ::google::protobuf::Message& from) {
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_transmogrified.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const ItemTransmogrified* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const ItemTransmogrified*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
