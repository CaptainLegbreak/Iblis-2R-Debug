// iblis: std:c++17
// bgs::protocol::session::v1::GetSessionStateByBenefactorResponse::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BF5AF0 instance:GenericTypeHandler<bgs::protocol::session::v1::SessionState>::New

// 0x0000000144BF4090 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::session::v1::SessionState>::TypeHandler>

// 0x0000000144BE0B90
void bgs::protocol::session::v1::GetSessionStateByBenefactorResponse::MergeFrom(const GetSessionStateByBenefactorResponse& from) {
#line 2939 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  session_.MergeFrom(from.session_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_benefactor_handle()) {
      mutable_benefactor_handle()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.benefactor_handle());
    }
    if (from.has_minutes_remaining()) {
      set_minutes_remaining(from.minutes_remaining());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
