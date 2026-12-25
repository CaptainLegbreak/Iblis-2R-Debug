// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelStateAssignment::MergeFrom, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.ltcg.h"

// 0x0000000144EE87D0
void bgs::protocol::channel::v2::ChannelStateAssignment::MergeFrom(const ::google::protobuf::Message& from) {
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const ChannelStateAssignment* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const ChannelStateAssignment*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
