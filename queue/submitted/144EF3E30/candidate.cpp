// iblis: std:c++17
// bgs::protocol::BGSServiceOptions::MergeFrom, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF3E30
void bgs::protocol::BGSServiceOptions::MergeFrom(const ::google::protobuf::Message& from) {
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\service_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const BGSServiceOptions* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const BGSServiceOptions*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
