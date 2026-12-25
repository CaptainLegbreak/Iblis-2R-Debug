// iblis: std:c++17
// bgs::protocol::BGSMethodOptions::Swap, as protoc wrote it in method_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/method_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/method_options.ltcg.h"

// 0x0000000144EEF8A0
void bgs::protocol::BGSMethodOptions::Swap(BGSMethodOptions* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(client_identity_routing_, other->client_identity_routing_);
    std::swap(enable_fanout_, other->enable_fanout_);
    std::swap(legacy_fanout_replacement_, other->legacy_fanout_replacement_);
    std::swap(forward_key_, other->forward_key_);
    std::swap(idempotent_, other->idempotent_);
    std::swap(handle_destination_unreachable_, other->handle_destination_unreachable_);
    std::swap(custom_region_resolver_, other->custom_region_resolver_);
    std::swap(explicit_region_routing_, other->explicit_region_routing_);
    std::swap(obsolete_, other->obsolete_);
    std::swap(client_register_type_, other->client_register_type_);
    std::swap(forward_key_proto_file_, other->forward_key_proto_file_);
    std::swap(forward_shard_name_, other->forward_shard_name_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
