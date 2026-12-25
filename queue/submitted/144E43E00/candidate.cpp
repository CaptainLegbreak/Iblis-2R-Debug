// iblis: std:c++17
// bgs::protocol::connection::v1::BindRequest::Swap, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E43E00
void bgs::protocol::connection::v1::BindRequest::Swap(BindRequest* other) {
  if (other != this) {
    deprecated_imported_service_hash_.Swap(&other->deprecated_imported_service_hash_);
    deprecated_exported_service_.Swap(&other->deprecated_exported_service_);
    exported_service_.Swap(&other->exported_service_);
    imported_service_.Swap(&other->imported_service_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
