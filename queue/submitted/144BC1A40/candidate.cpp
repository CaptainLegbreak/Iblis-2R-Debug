// iblis: std:c++17
// bgs::protocol::presence::v1::FieldKey::Swap, as protoc wrote it in presence_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BC1A40
void bgs::protocol::presence::v1::FieldKey::Swap(FieldKey* other) {
  if (other != this) {
    std::swap(program_, other->program_);
    std::swap(group_, other->group_);
    std::swap(field_, other->field_);
    std::swap(unique_id_, other->unique_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
