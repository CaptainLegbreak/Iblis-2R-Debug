// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectRequest::Swap, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E3FC00
void bgs::protocol::connection::v1::ConnectRequest::Swap(ConnectRequest* other) {
  if (other != this) {
    std::swap(client_id_, other->client_id_);
    std::swap(bind_request_, other->bind_request_);
    std::swap(use_bindless_rpc_, other->use_bindless_rpc_);
    std::swap(metering_level_, other->metering_level_);
    std::swap(client_sdk_info_, other->client_sdk_info_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
