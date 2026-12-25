// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fprofanity_5ffilter_5fconfig_2eproto, as protoc writes it in profanity_filter_config.pb.cc.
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


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fprofanity_5ffilter_5fconfig_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    WordFilter_descriptor_, &WordFilter::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    WordFilters_descriptor_, &WordFilters::default_instance());
}

}  // namespace

// 0x0000000144E65840
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fprofanity_5ffilter_5fconfig_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\profanity_filter_config.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\profanity_filter_config.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n/bgs/low/pb/client/profanity_filter_con"
    "fig.proto\022\031bgs.protocol.profanity.v1\")\n\n"
    "WordFilter\022\014\n\004type\030\001 \002(\t\022\r\n\005regex\030\002 \002(\t\""
    "E\n\013WordFilters\0226\n\007filters\030\001 \003(\0132%.bgs.pr"
    "otocol.profanity.v1.WordFilter", 190);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/profanity_filter_config.proto", &protobuf_RegisterTypes);
  WordFilter::default_instance_ = new WordFilter();
  WordFilters::default_instance_ = new WordFilters();
  WordFilter::default_instance_->InitAsDefaultInstance();
  WordFilters::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fprofanity_5ffilter_5fconfig_2eproto);
}

}
}
}
}
