// bgs.protocol.session.v1.GetGameSessionInfoResponse::session_info, as protoc wrote it
#define IBLIS_KEPT_GetGameSessionInfoResponse_session_info
#include "bgs/low/pb/client/session_service.pb.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::session::v1::GameSessionInfo::GameSessionInfo();   // 0x0000000144EB0240
#endif

// 0x0000000144BF8600
::bgs::protocol::session::v1::GameSessionInfo* bgs::protocol::session::v1::GetGameSessionInfoResponse::mutable_session_info() {
  set_has_session_info();
  if (session_info_ == NULL) session_info_ = new ::bgs::protocol::session::v1::GameSessionInfo;
  return session_info_;
}
