// iblis: std:c++17
// bgs::protocol::presence::v1::PresenceState::MergeFrom, as protoc wrote it in presence_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/presence_types.ltcg.h"

// 0x0000000144BC4270
void bgs::protocol::presence::v1::PresenceState::MergeFrom(const ::google::protobuf::Message& from) {
#line 1722 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const PresenceState* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const PresenceState*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
