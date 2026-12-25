// iblis: std:c++17
// bgs::protocol::Variant::MergeFrom, as protoc wrote it in attribute_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/attribute_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BBB490
void bgs::protocol::Variant::MergeFrom(const Variant& from) {
#line 697 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\attribute_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_bool_value()) {
      set_bool_value(from.bool_value());
    }
    if (from.has_int_value()) {
      set_int_value(from.int_value());
    }
    if (from.has_float_value()) {
      set_float_value(from.float_value());
    }
    if (from.has_string_value()) {
      set_string_value(from.string_value());
    }
    if (from.has_blob_value()) {
      set_blob_value(from.blob_value());
    }
    if (from.has_message_value()) {
      set_message_value(from.message_value());
    }
    if (from.has_fourcc_value()) {
      set_fourcc_value(from.fourcc_value());
    }
    if (from.has_uint_value()) {
      set_uint_value(from.uint_value());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_entity_id_value()) {
      mutable_entity_id_value()->::bgs::protocol::EntityId::MergeFrom(from.entity_id_value());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
