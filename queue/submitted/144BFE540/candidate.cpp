// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto, as protoc writes it in attribute_types.pb.cc.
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

const ::google::protobuf::Descriptor* Variant_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Variant_reflection_ = NULL;
struct VariantOneofInstance {
  bool bool_value_;
  ::google::protobuf::int64 int_value_;
  double float_value_;
  const ::google::protobuf::string* string_value_;
  const ::google::protobuf::string* blob_value_;
  ::google::protobuf::uint64 uint_value_;
}* Variant_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* Attribute_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Attribute_reflection_ = NULL;
const ::google::protobuf::Descriptor* AttributeFilter_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AttributeFilter_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* AttributeFilter_Operation_descriptor_ = NULL;

}  // namespace


// 0x0000000144BFE540
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto() {
  delete Variant::default_instance_;
  delete Variant_default_oneof_instance_;
  delete Variant_reflection_;
  delete Attribute::default_instance_;
  delete Attribute_reflection_;
  delete AttributeFilter::default_instance_;
  delete AttributeFilter_reflection_;
}

}
}
}
