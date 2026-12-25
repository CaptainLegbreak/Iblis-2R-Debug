// iblis: std:c++17
// bgs::protocol::SDKServiceOptions::Swap, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF50E0
void bgs::protocol::SDKServiceOptions::Swap(SDKServiceOptions* other) {
  if (other != this) {
    std::swap(inbound_, other->inbound_);
    std::swap(outbound_, other->outbound_);
    std::swap(use_client_id_, other->use_client_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
