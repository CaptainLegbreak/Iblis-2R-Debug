// iblis: std:c++17
// bgs::protocol::config::RPCMeterConfig::Swap, as protoc wrote it in rpc_config.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_config.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E29C90
void bgs::protocol::config::RPCMeterConfig::Swap(RPCMeterConfig* other) {
  if (other != this) {
    method_.Swap(&other->method_);
    std::swap(income_per_second_, other->income_per_second_);
    std::swap(initial_balance_, other->initial_balance_);
    std::swap(cap_balance_, other->cap_balance_);
    std::swap(startup_period_, other->startup_period_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
