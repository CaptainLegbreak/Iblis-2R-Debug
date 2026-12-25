// iblis: std:c++17
// bgs::protocol::Variant::Swap, as protoc wrote it in attribute_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/attribute_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BBB110
void bgs::protocol::Variant::Swap(Variant* other) {
  if (other != this) {
    std::swap(bool_value_, other->bool_value_);
    std::swap(int_value_, other->int_value_);
    std::swap(float_value_, other->float_value_);
    std::swap(string_value_, other->string_value_);
    std::swap(blob_value_, other->blob_value_);
    std::swap(message_value_, other->message_value_);
    std::swap(fourcc_value_, other->fourcc_value_);
    std::swap(uint_value_, other->uint_value_);
    std::swap(entity_id_value_, other->entity_id_value_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
