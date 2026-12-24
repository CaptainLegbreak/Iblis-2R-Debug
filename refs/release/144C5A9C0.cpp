// Starting point from Iblis-2R, Release 0x14117CD60 (another build of the same source): right about what the function does, not about Debug's exact form.
// bgs::protocol::whisper::v1::AdvanceViewTimeNotification::MergeFrom, as protoc wrote it in whisper_listener.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/whisper_listener.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C5A9C0
#line 1470 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_listener.pb.cc"
void bgs::protocol::whisper::v1::AdvanceViewTimeNotification::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const AdvanceViewTimeNotification* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const AdvanceViewTimeNotification*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
