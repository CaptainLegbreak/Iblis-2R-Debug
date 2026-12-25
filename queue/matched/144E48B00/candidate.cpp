// iblis: std:c++17
// bgs::protocol::connection::v1::EncryptRequest::MergeFrom, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E48B00
void bgs::protocol::connection::v1::EncryptRequest::MergeFrom(const ::google::protobuf::Message& from) {
#line 4245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const EncryptRequest* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const EncryptRequest*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
