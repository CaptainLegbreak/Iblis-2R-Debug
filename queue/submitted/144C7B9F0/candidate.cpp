// iblis: std:c++17
// bgs::protocol::authentication::v1::VersionInfo::Swap, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C7B9F0
void bgs::protocol::authentication::v1::VersionInfo::Swap(VersionInfo* other) {
  if (other != this) {
    std::swap(number_, other->number_);
    std::swap(patch_, other->patch_);
    std::swap(is_optional_, other->is_optional_);
    std::swap(kick_time_, other->kick_time_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
