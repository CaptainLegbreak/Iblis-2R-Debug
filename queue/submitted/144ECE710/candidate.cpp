// iblis: std:c++17
// bgs::protocol::presence::v1::SubscribeNotification::MergeFrom, as protoc wrote it in presence_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/presence_listener.ltcg.h"

// 0x0000000144ECE710
void bgs::protocol::presence::v1::SubscribeNotification::MergeFrom(const ::google::protobuf::Message& from) {
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const SubscribeNotification* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const SubscribeNotification*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
