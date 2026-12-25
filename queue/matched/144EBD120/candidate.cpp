// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto, as protoc writes it in voice_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/voice_types.pb.h"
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
#include "bgs/low/pb/client/voice_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* VoiceCredentials_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  VoiceCredentials_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* VoiceJoinType_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* VoiceMuteReason_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* VoiceProviderVersion_descriptor_ = NULL;

}  // namespace


// 0x0000000144EBD120
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/voice_types.proto");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\voice_types.pb.cc"
  GOOGLE_CHECK(file != NULL);
  VoiceCredentials_descriptor_ = file->message_type(0);
  static const int VoiceCredentials_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(VoiceCredentials, voice_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(VoiceCredentials, token_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(VoiceCredentials, url_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(VoiceCredentials, join_type_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(VoiceCredentials, mute_reason_),
  };
  VoiceCredentials_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      VoiceCredentials_descriptor_,
      VoiceCredentials::default_instance_,
      VoiceCredentials_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(VoiceCredentials, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(VoiceCredentials, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(VoiceCredentials));
  VoiceJoinType_descriptor_ = file->enum_type(0);
  VoiceMuteReason_descriptor_ = file->enum_type(1);
  VoiceProviderVersion_descriptor_ = file->enum_type(2);
}

}
}
