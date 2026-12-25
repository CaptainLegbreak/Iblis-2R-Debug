// iblis: std:c++17
// bgs::protocol::resources::v1::GetTitleIconsRequest::Swap, as protoc wrote it in resource_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/resource_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144CB9820
void bgs::protocol::resources::v1::GetTitleIconsRequest::Swap(GetTitleIconsRequest* other) {
  if (other != this) {
    title_ids_.Swap(&other->title_ids_);
    std::swap(usage_, other->usage_);
    std::swap(version_, other->version_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
