// iblis: std:c++17
// bgs::protocol::friends::v2::client::ReceivedInvitationRemovedNotification::MergeFrom, as protoc wrote it in friends_listener.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DEC6B0
void bgs::protocol::friends::v2::client::ReceivedInvitationRemovedNotification::MergeFrom(const ::google::protobuf::Message& from) {
#line 1302 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const ReceivedInvitationRemovedNotification* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const ReceivedInvitationRemovedNotification*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
