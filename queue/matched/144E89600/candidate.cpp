// iblis: std:c++17
// bgs::protocol::FieldRestriction::ByteSize, as protoc wrote it in field_options.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E89600
int bgs::protocol::FieldRestriction::ByteSize() const {
  int total_size = 0;

  switch (type_case()) {
    // optional .bgs.protocol.SignedFieldRestriction signed = 1;
    case kSigned: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->signed_());
      break;
    }
    // optional .bgs.protocol.UnsignedFieldRestriction unsigned = 2;
    case kUnsigned: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->unsigned_());
      break;
    }
    // optional .bgs.protocol.FloatFieldRestriction float = 3;
    case kFloat: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->float_());
      break;
    }
    // optional .bgs.protocol.StringFieldRestriction string = 4;
    case kString: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->string());
      break;
    }
    // optional .bgs.protocol.RepeatedFieldRestriction repeated = 5;
    case kRepeated: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->repeated());
      break;
    }
    // optional .bgs.protocol.MessageFieldRestriction message = 6;
    case kMessage: {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->message());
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
