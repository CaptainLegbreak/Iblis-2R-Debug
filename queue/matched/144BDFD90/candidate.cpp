// iblis: std:c++17
// bgs::protocol::session::v1::GetSessionStateByBenefactorRequest::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BDFD90
void bgs::protocol::session::v1::GetSessionStateByBenefactorRequest::MergeFrom(const GetSessionStateByBenefactorRequest& from) {
#line 2627 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_benefactor_handle()) {
      mutable_benefactor_handle()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.benefactor_handle());
    }
    if (from.has_include_billing_disabled()) {
      set_include_billing_disabled(from.include_billing_disabled());
    }
    if (from.has_benefactor_uuid()) {
      set_benefactor_uuid(from.benefactor_uuid());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
