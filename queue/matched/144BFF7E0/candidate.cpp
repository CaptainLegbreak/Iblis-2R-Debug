// iblis: std:c++17
// bgs::protocol::v2::Variant::InitAsDefaultInstance, as protoc writes it in attribute_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/attribute_types.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/api/client/v2/attribute_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace v2 {

namespace {

struct VariantOneofInstance {
  bool bool_value_;
  ::google::protobuf::int64 int_value_;
  double float_value_;
  const ::google::protobuf::string* string_value_;
  const ::google::protobuf::string* blob_value_;
  ::google::protobuf::uint64 uint_value_;
}* Variant_default_oneof_instance_ = NULL;

}  // namespace

// 0x0000000144BFF7E0
void Variant::InitAsDefaultInstance() {
  Variant_default_oneof_instance_->bool_value_ = false;
  Variant_default_oneof_instance_->int_value_ = GOOGLE_LONGLONG(0);
  Variant_default_oneof_instance_->float_value_ = 0;
  Variant_default_oneof_instance_->string_value_ = &::google::protobuf::internal::GetEmptyStringAlreadyInited();
  Variant_default_oneof_instance_->blob_value_ = &::google::protobuf::internal::GetEmptyStringAlreadyInited();
  Variant_default_oneof_instance_->uint_value_ = GOOGLE_ULONGLONG(0);
}

}
}
}
