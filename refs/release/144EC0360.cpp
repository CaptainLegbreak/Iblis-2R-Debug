// Starting point from Iblis-2R, Release 0x141224640 (another build of the same source): right about what the function does, not about Debug's exact form.
// bgs::protocol::EmbedImage::MergeFrom, as protoc wrote it in embed_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/embed_types.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144EC0360
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\embed_types.pb.cc"
void bgs::protocol::EmbedImage::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const EmbedImage* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const EmbedImage*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
