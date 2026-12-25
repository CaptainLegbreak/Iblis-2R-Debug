// iblis: std:c++17
// bgs::protocol::session::v1::GetSessionStateResponse::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BE38E0
void bgs::protocol::session::v1::GetSessionStateResponse::MergeFrom(const GetSessionStateResponse& from) {
#line 3927 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_handle()) {
      mutable_handle()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.handle());
    }
    if (from.has_session()) {
      mutable_session()->::bgs::protocol::session::v1::SessionState::MergeFrom(from.session());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
