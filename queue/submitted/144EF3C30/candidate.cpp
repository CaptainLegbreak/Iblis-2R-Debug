// iblis: std:c++17
// bgs::protocol::BGSServiceOptions::Swap, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF3C30
void bgs::protocol::BGSServiceOptions::Swap(BGSServiceOptions* other) {
  if (other != this) {
    std::swap(descriptor_name_, other->descriptor_name_);
    std::swap(version_, other->version_);
    std::swap(shard_name_, other->shard_name_);
    std::swap(resolve_client_instance_, other->resolve_client_instance_);
    std::swap(type_, other->type_);
    std::swap(api_type_, other->api_type_);
    std::swap(is_global_, other->is_global_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
