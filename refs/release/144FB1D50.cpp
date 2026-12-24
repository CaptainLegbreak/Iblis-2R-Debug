// Starting point from Iblis-2R, Release 0x1407AAB40 (another build of the same source): right about what the function does, not about Debug's exact form.
// Blizzard::Telemetry::LogFieldOptions::MergeFrom, as protoc wrote it in telemetry_extensions.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "telemetry_extensions.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144FB1D50
#line 1888 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
void Blizzard::Telemetry::LogFieldOptions::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const LogFieldOptions* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const LogFieldOptions*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
