// iblis: std:c++17
// bgs::protocol::Provider::MergeFrom, as protoc wrote it in embed_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/embed_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/embed_types.ltcg.h"

// 0x0000000144EC1050
void bgs::protocol::Provider::MergeFrom(const ::google::protobuf::Message& from) {
#line 703 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\embed_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const Provider* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const Provider*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
