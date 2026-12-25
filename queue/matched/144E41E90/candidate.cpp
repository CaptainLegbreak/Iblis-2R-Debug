// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectResponse::Clear, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E41E90
void bgs::protocol::connection::v1::ConnectResponse::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<ConnectResponse*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(bind_result_, server_time_);
    if (has_server_id()) {
      if (server_id_ != NULL) server_id_->::bgs::protocol::ProcessId::Clear();
    }
    if (has_client_id()) {
      if (client_id_ != NULL) client_id_->::bgs::protocol::ProcessId::Clear();
    }
    if (has_bind_response()) {
      if (bind_response_ != NULL) bind_response_->::bgs::protocol::connection::v1::BindResponse::Clear();
    }
    if (has_content_handle_array()) {
      if (content_handle_array_ != NULL) content_handle_array_->::bgs::protocol::connection::v1::ConnectionMeteringContentHandles::Clear();
    }
    if (has_binary_content_handle_array()) {
      if (binary_content_handle_array_ != NULL) binary_content_handle_array_->::bgs::protocol::connection::v1::ConnectionMeteringContentHandles::Clear();
    }
  }
  if (_has_bits_[8 / 32] & 768) {
    if (has_ciid()) {
      if (ciid_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        ciid_->clear();
      }
    }
    connected_region_ = 0u;
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
