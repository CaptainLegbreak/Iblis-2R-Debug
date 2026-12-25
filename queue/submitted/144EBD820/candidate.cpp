// iblis: std:c++17
// bgs::protocol::VoiceCredentials::MergeFrom, as protoc wrote it in voice_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/voice_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/voice_types.ltcg.h"

// 0x0000000144EBD820
void bgs::protocol::VoiceCredentials::MergeFrom(const ::google::protobuf::Message& from) {
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\voice_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const VoiceCredentials* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const VoiceCredentials*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
