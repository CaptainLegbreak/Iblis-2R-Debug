// Starting point from Iblis-2R, Release 0x1411941E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// bgs::protocol::account::v1::GetAccountPlatformRestrictionsResponse::MergeFrom, as protoc wrote it in account_service.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/account_service.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144D0B3C0
#line 7529 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
void bgs::protocol::account::v1::GetAccountPlatformRestrictionsResponse::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const GetAccountPlatformRestrictionsResponse* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GetAccountPlatformRestrictionsResponse*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
