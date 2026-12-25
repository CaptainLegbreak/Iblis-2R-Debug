// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectResponse::Swap, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E41750
void bgs::protocol::connection::v1::ConnectResponse::Swap(ConnectResponse* other) {
  if (other != this) {
    std::swap(server_id_, other->server_id_);
    std::swap(client_id_, other->client_id_);
    std::swap(bind_result_, other->bind_result_);
    std::swap(bind_response_, other->bind_response_);
    std::swap(content_handle_array_, other->content_handle_array_);
    std::swap(server_time_, other->server_time_);
    std::swap(use_bindless_rpc_, other->use_bindless_rpc_);
    std::swap(binary_content_handle_array_, other->binary_content_handle_array_);
    std::swap(ciid_, other->ciid_);
    std::swap(connected_region_, other->connected_region_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
