// iblis: std:c++17
// bgs::protocol::FieldRestriction::MergeFrom, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E89250
void bgs::protocol::FieldRestriction::MergeFrom(const FieldRestriction& from) {
#line 1310 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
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
    case kRepeated: {
      mutable_repeated()->::bgs::protocol::RepeatedFieldRestriction::MergeFrom(from.repeated());
      break;
    }
    case kMessage: {
      mutable_message()->::bgs::protocol::MessageFieldRestriction::MergeFrom(from.message());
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
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
