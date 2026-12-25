// iblis: std:c++17
// bgs::protocol::channel::v2::GetPublicChannelTypesOptions::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B9D340
void bgs::protocol::channel::v2::GetPublicChannelTypesOptions::MergeFrom(const ::google::protobuf::Message& from) {
#line 3607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const GetPublicChannelTypesOptions* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GetPublicChannelTypesOptions*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
