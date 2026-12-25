// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fprofanity_5ffilter_5fconfig_2eproto, as protoc writes it in profanity_filter_config.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/profanity_filter_config.pb.h"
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
#include "bgs/low/pb/client/profanity_filter_config.ltcg.h"

namespace bgs {
namespace protocol {
namespace profanity {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* WordFilter_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WordFilter_reflection_ = NULL;
const ::google::protobuf::Descriptor* WordFilters_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WordFilters_reflection_ = NULL;

}  // namespace


// 0x0000000144E65A50
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fprofanity_5ffilter_5fconfig_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fprofanity_5ffilter_5fconfig_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/profanity_filter_config.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\profanity_filter_config.pb.cc"
  GOOGLE_CHECK(file != NULL);
  WordFilter_descriptor_ = file->message_type(0);
  static const int WordFilter_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WordFilter, type_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WordFilter, regex_),
  };
  WordFilter_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      WordFilter_descriptor_,
      WordFilter::default_instance_,
      WordFilter_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WordFilter, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WordFilter, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(WordFilter));
  WordFilters_descriptor_ = file->message_type(1);
  static const int WordFilters_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WordFilters, filters_),
  };
  WordFilters_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      WordFilters_descriptor_,
      WordFilters::default_instance_,
      WordFilters_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WordFilters, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WordFilters, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(WordFilters));
}

}
}
}
}
