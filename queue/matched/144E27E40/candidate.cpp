// iblis: std:c++17
// bgs::protocol::config::RPCMethodConfig::Swap, as protoc wrote it in rpc_config.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_config.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E27E40
void bgs::protocol::config::RPCMethodConfig::Swap(RPCMethodConfig* other) {
  if (other != this) {
    std::swap(service_name_, other->service_name_);
    std::swap(method_name_, other->method_name_);
    std::swap(fixed_call_cost_, other->fixed_call_cost_);
    std::swap(fixed_packet_size_, other->fixed_packet_size_);
    std::swap(variable_multiplier_, other->variable_multiplier_);
    std::swap(multiplier_, other->multiplier_);
    std::swap(rate_limit_count_, other->rate_limit_count_);
    std::swap(rate_limit_seconds_, other->rate_limit_seconds_);
    std::swap(max_packet_size_, other->max_packet_size_);
    std::swap(max_encoded_size_, other->max_encoded_size_);
    std::swap(timeout_, other->timeout_);
    std::swap(cap_balance_, other->cap_balance_);
    std::swap(income_per_second_, other->income_per_second_);
    std::swap(service_hash_, other->service_hash_);
    std::swap(method_id_, other->method_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
