// bgs::protocol::connection::v1::ConnectRequest::mutable_bind_request, as protoc wrote it in connection_service.pb.h
#define IBLIS_KEPT_ConnectRequest_bind_request
#include "bgs/low/pb/client/connection_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::connection::v1::BindRequest::BindRequest();   // 0x14001481c
#endif

// 0x0000000144E4F290
::bgs::protocol::connection::v1::BindRequest* bgs::protocol::connection::v1::ConnectRequest::mutable_bind_request() {
  set_has_bind_request();
  if (bind_request_ == NULL) bind_request_ = new bgs::protocol::connection::v1::BindRequest;
  return bind_request_;
}
