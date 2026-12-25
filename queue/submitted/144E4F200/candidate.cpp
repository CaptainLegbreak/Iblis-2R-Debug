// bgs::protocol::connection::v1::ConnectResponse::mutable_binary_content_handle_array, as protoc wrote it in connection_service.pb.h
#define IBLIS_KEPT_ConnectResponse_binary_content_handle_array
#include "bgs/low/pb/client/connection_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::connection::v1::ConnectionMeteringContentHandles::ConnectionMeteringContentHandles();   // 0x14012be03
#endif

// 0x0000000144E4F200
::bgs::protocol::connection::v1::ConnectionMeteringContentHandles* bgs::protocol::connection::v1::ConnectResponse::mutable_binary_content_handle_array() {
  set_has_binary_content_handle_array();
  if (binary_content_handle_array_ == NULL) binary_content_handle_array_ = new bgs::protocol::connection::v1::ConnectionMeteringContentHandles;
  return binary_content_handle_array_;
}
