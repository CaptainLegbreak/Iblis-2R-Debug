// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::Swap, as protoc wrote it in field_options.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E8A5D0
void bgs::protocol::RepeatedFieldRestriction::Swap(RepeatedFieldRestriction* other) {
  if (other != this) {
    std::swap(size_, other->size_);
    std::swap(unique_, other->unique_);
    std::swap(type_, other->type_);
    std::swap(_oneof_case_[0], other->_oneof_case_[0]);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
