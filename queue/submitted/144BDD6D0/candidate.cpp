// iblis: std:c++17
// bgs::protocol::session::v1::CreateSessionResponse::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BDD6D0
void bgs::protocol::session::v1::CreateSessionResponse::MergeFrom(const CreateSessionResponse& from) {
#line 1707 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_session_id()) {
      set_session_id(from.session_id());
    }
    if (from.has_timeout_s()) {
      set_timeout_s(from.timeout_s());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
