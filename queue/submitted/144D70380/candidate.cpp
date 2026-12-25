// iblis: std:c++17
// bgs::protocol::channel::ChannelPrivilegeSet::MergeFrom, as protoc wrote it in channel_role_set.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D70380
void bgs::protocol::channel::ChannelPrivilegeSet::MergeFrom(const ::google::protobuf::Message& from) {
#line 828 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_role_set.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const ChannelPrivilegeSet* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const ChannelPrivilegeSet*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
