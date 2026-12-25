// iblis: std:c++17
// bgs::protocol::config::RPCMethodConfig::MergeFrom, as protoc wrote it in rpc_config.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_config.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/rpc_config.ltcg.h"

// 0x0000000144E28260
void bgs::protocol::config::RPCMethodConfig::MergeFrom(const RPCMethodConfig& from) {
#line 859 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_config.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_service_name()) {
      set_service_name(from.service_name());
    }
    if (from.has_method_name()) {
      set_method_name(from.method_name());
    }
    if (from.has_fixed_call_cost()) {
      set_fixed_call_cost(from.fixed_call_cost());
    }
    if (from.has_fixed_packet_size()) {
      set_fixed_packet_size(from.fixed_packet_size());
    }
    if (from.has_variable_multiplier()) {
      set_variable_multiplier(from.variable_multiplier());
    }
    if (from.has_multiplier()) {
      set_multiplier(from.multiplier());
    }
    if (from.has_rate_limit_count()) {
      set_rate_limit_count(from.rate_limit_count());
    }
    if (from.has_rate_limit_seconds()) {
      set_rate_limit_seconds(from.rate_limit_seconds());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_max_packet_size()) {
      set_max_packet_size(from.max_packet_size());
    }
    if (from.has_max_encoded_size()) {
      set_max_encoded_size(from.max_encoded_size());
    }
    if (from.has_timeout()) {
      set_timeout(from.timeout());
    }
    if (from.has_cap_balance()) {
      set_cap_balance(from.cap_balance());
    }
    if (from.has_income_per_second()) {
      set_income_per_second(from.income_per_second());
    }
    if (from.has_service_hash()) {
      set_service_hash(from.service_hash());
    }
    if (from.has_method_id()) {
      set_method_id(from.method_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
