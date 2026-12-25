// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectRequest::Clear, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E40170
void bgs::protocol::connection::v1::ConnectRequest::Clear() {
  if (_has_bits_[0 / 32] & 31) {
    if (has_client_id()) {
      if (client_id_ != NULL) client_id_->::bgs::protocol::ProcessId::Clear();
    }
    if (has_bind_request()) {
      if (bind_request_ != NULL) bind_request_->::bgs::protocol::connection::v1::BindRequest::Clear();
    }
    use_bindless_rpc_ = true;
    metering_level_ = 0;
    if (has_client_sdk_info()) {
      if (client_sdk_info_ != NULL) client_sdk_info_->::bgs::protocol::connection::v1::ClientSdkVersionInfo::Clear();
    }
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
