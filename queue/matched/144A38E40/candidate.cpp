// bgs::protocol::connection::v1::ConnectRequest::mutable_client_sdk_info, as protoc wrote it in connection_service.pb.h
#define IBLIS_KEPT_ConnectRequest_client_sdk_info
#include "bgs/low/pb/client/connection_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144A38E40
::bgs::protocol::connection::v1::ClientSdkVersionInfo* bgs::protocol::connection::v1::ConnectRequest::mutable_client_sdk_info() {
  set_has_client_sdk_info();
  if (client_sdk_info_ == NULL) client_sdk_info_ = new ::bgs::protocol::connection::v1::ClientSdkVersionInfo;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.connection.v1.ConnectRequest.client_sdk_info)
  return client_sdk_info_;
}
