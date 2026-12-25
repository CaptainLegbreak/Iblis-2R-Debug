// bgs::protocol::session::v1::CreateSessionRequest::mutable_options, as protoc wrote it in session_service.pb.h
#define IBLIS_KEPT_CreateSessionRequest_options
#include "bgs/low/pb/client/session_service.pb.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::session::v1::SessionOptions::SessionOptions();   // 0x14013055c
#endif

// 0x0000000144BF7F40
::bgs::protocol::session::v1::SessionOptions* bgs::protocol::session::v1::CreateSessionRequest::mutable_options() {
  set_has_options();
  if (options_ == NULL) options_ = new bgs::protocol::session::v1::SessionOptions;
  return options_;
}
