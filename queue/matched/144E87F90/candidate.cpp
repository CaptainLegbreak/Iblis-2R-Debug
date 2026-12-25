// iblis: std:c++17
// bgs::protocol::BGSFieldOptions::Swap, as protoc wrote it in field_options.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E87F90
void bgs::protocol::BGSFieldOptions::Swap(BGSFieldOptions* other) {
  if (other != this) {
    std::swap(log_, other->log_);
    std::swap(shard_key_, other->shard_key_);
    std::swap(fanout_key_, other->fanout_key_);
    std::swap(client_instance_key_, other->client_instance_key_);
    std::swap(realized_enum_, other->realized_enum_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
