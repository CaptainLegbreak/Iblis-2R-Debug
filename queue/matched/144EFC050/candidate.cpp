// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto, as protoc writes it in range.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/range.pb.h"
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
#include "bgs/low/pb/client/global_extensions/range.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* UnsignedIntRange_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsignedIntRange_reflection_ = NULL;
const ::google::protobuf::Descriptor* SignedIntRange_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SignedIntRange_reflection_ = NULL;
const ::google::protobuf::Descriptor* FloatRange_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FloatRange_reflection_ = NULL;

}  // namespace


// 0x0000000144EFC050
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/global_extensions/range.proto");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\range.pb.cc"
  GOOGLE_CHECK(file != NULL);
  UnsignedIntRange_descriptor_ = file->message_type(0);
  static const int UnsignedIntRange_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedIntRange, min_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedIntRange, max_),
  };
  UnsignedIntRange_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      UnsignedIntRange_descriptor_,
      UnsignedIntRange::default_instance_,
      UnsignedIntRange_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedIntRange, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedIntRange, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(UnsignedIntRange));
  SignedIntRange_descriptor_ = file->message_type(1);
  static const int SignedIntRange_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedIntRange, min_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedIntRange, max_),
  };
  SignedIntRange_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SignedIntRange_descriptor_,
      SignedIntRange::default_instance_,
      SignedIntRange_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedIntRange, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedIntRange, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SignedIntRange));
  FloatRange_descriptor_ = file->message_type(2);
  static const int FloatRange_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatRange, min_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatRange, max_),
  };
  FloatRange_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      FloatRange_descriptor_,
      FloatRange::default_instance_,
      FloatRange_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatRange, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatRange, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(FloatRange));
}

}
}
