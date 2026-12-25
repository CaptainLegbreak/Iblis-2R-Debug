// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::ByteSize, as protoc wrote it in field_options.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E8AD00
int bgs::protocol::RepeatedFieldRestriction::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional .bgs.protocol.UnsignedIntRange size = 1;
    if (has_size()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->size());
    }

    // optional bool unique = 2;
    if (has_unique()) {
      total_size += 1 + 1;
    }

  }
  switch (type_case()) {
    // optional .bgs.protocol.SignedFieldRestriction signed = 3;
    case kSigned: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->signed_());
      break;
    }
    // optional .bgs.protocol.UnsignedFieldRestriction unsigned = 4;
    case kUnsigned: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->unsigned_());
      break;
    }
    // optional .bgs.protocol.FloatFieldRestriction float = 5;
    case kFloat: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->float_());
      break;
    }
    // optional .bgs.protocol.StringFieldRestriction string = 6;
    case kString: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->string());
      break;
    }
    // optional .bgs.protocol.EntityIdRestriction entity_id = 7;
    case kEntityId: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->entity_id());
      break;
    }
    // optional .bgs.protocol.StringFieldRestriction bytes = 8;
    case kBytes: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->bytes());
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
