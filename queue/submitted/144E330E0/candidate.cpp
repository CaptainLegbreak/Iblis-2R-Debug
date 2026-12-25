// iblis: std:c++17
// bgs::protocol::Header::Swap, as protoc wrote it in rpc_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E330E0
void bgs::protocol::Header::Swap(Header* other) {
  if (other != this) {
    std::swap(service_id_, other->service_id_);
    std::swap(method_id_, other->method_id_);
    std::swap(token_, other->token_);
    std::swap(object_id_, other->object_id_);
    std::swap(size_, other->size_);
    std::swap(status_, other->status_);
    error_.Swap(&other->error_);
    std::swap(timeout_, other->timeout_);
    std::swap(is_response_, other->is_response_);
    forward_targets_.Swap(&other->forward_targets_);
    std::swap(service_hash_, other->service_hash_);
    std::swap(client_id_, other->client_id_);
    fanout_target_.Swap(&other->fanout_target_);
    client_id_fanout_target_.Swap(&other->client_id_fanout_target_);
    std::swap(client_record_, other->client_record_);
    std::swap(original_sender_, other->original_sender_);
    std::swap(sender_token_, other->sender_token_);
    std::swap(router_label_, other->router_label_);
    std::swap(error_reason_, other->error_reason_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
