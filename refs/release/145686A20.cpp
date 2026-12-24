// Starting point from Iblis-2R, Release 0x14138F370 (another build of the same source): right about what the function does, not about Debug's exact form.
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam::MergeFrom, as protoc wrote it in limited_time_event_common.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145686A20
#line 1664 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event_common.pb.cc"
void classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const LimitedTimeEventIntegerParam* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const LimitedTimeEventIntegerParam*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
