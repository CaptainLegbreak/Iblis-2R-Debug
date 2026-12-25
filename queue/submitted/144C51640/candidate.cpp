// iblis: std:c++17
// bgs::protocol::whisper::v1::Whisper::MergeFrom, as protoc wrote it in whisper_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C51640
void bgs::protocol::whisper::v1::Whisper::MergeFrom(const ::google::protobuf::Message& from) {
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const Whisper* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const Whisper*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
