// iblis: std:c++17
// bgs::protocol::session::v1::MarkSessionsAliveRequest::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BF5AA0 instance:GenericTypeHandler<bgs::protocol::session::v1::SessionIdentifier>::New

// 0x0000000144BF3F00 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::session::v1::SessionIdentifier>::TypeHandler>

// 0x0000000144BE1940
void bgs::protocol::session::v1::MarkSessionsAliveRequest::MergeFrom(const MarkSessionsAliveRequest& from) {
#line 3172 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  session_.MergeFrom(from.session_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
