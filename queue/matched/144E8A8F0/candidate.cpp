// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::MergeFrom, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E8A8F0
void bgs::protocol::RepeatedFieldRestriction::MergeFrom(const RepeatedFieldRestriction& from) {
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  switch (from.type_case()) {
    case kSigned: {
      mutable_signed_()->::bgs::protocol::SignedFieldRestriction::MergeFrom(from.signed_());
      break;
    }
    case kUnsigned: {
      mutable_unsigned_()->::bgs::protocol::UnsignedFieldRestriction::MergeFrom(from.unsigned_());
      break;
    }
    case kFloat: {
      mutable_float_()->::bgs::protocol::FloatFieldRestriction::MergeFrom(from.float_());
      break;
    }
    case kString: {
      mutable_string()->::bgs::protocol::StringFieldRestriction::MergeFrom(from.string());
      break;
    }
    case kEntityId: {
      mutable_entity_id()->::bgs::protocol::EntityIdRestriction::MergeFrom(from.entity_id());
      break;
    }
    case kBytes: {
      mutable_bytes()->::bgs::protocol::StringFieldRestriction::MergeFrom(from.bytes());
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_size()) {
      mutable_size()->::bgs::protocol::UnsignedIntRange::MergeFrom(from.size());
    }
    if (from.has_unique()) {
      set_unique(from.unique());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
