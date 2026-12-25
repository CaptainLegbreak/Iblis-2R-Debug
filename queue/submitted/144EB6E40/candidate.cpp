// bgs::protocol::session::v1::SessionState::mutable_location, as protoc wrote it in session_types.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_LOCAL
#define IBLIS_KEPT_SessionState_location
#include "bgs/low/pb/client/session_types.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::GameSessionLocation::GameSessionLocation();   // 0x1401b181e
#endif

// 0x0000000144EB6E40
::bgs::protocol::account::v1::GameSessionLocation* bgs::protocol::session::v1::SessionState::mutable_location() {
  set_has_location();
  if (location_ == NULL) location_ = new bgs::protocol::account::v1::GameSessionLocation;
  return location_;
}
