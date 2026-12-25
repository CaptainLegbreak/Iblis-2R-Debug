// iblis: std:c++17
// bgs::protocol::ContentHandle::Swap, as protoc wrote it in content_handle_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/content_handle_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144CB5500
void bgs::protocol::ContentHandle::Swap(ContentHandle* other) {
  if (other != this) {
    std::swap(region_, other->region_);
    std::swap(usage_, other->usage_);
    std::swap(hash_, other->hash_);
    std::swap(proto_url_, other->proto_url_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
