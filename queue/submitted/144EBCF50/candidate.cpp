// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto, as protoc writes it in voice_types.pb.cc.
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


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    VoiceCredentials_descriptor_, &VoiceCredentials::default_instance());
}

}  // namespace

// 0x0000000144EBCF50
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\voice_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\voice_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n#bgs/low/pb/client/voice_types.proto\022\014b"
    "gs.protocol\"\244\001\n\020VoiceCredentials\022\020\n\010voic"
    "e_id\030\001 \001(\t\022\r\n\005token\030\002 \001(\t\022\013\n\003url\030\003 \001(\t\022."
    "\n\tjoin_type\030\004 \001(\0162\033.bgs.protocol.VoiceJo"
    "inType\0222\n\013mute_reason\030\005 \001(\0162\035.bgs.protoc"
    "ol.VoiceMuteReason*<\n\rVoiceJoinType\022\025\n\021V"
    "OICE_JOIN_NORMAL\020\000\022\024\n\020VOICE_JOIN_MUTED\020\001"
    "*\243\001\n\017VoiceMuteReason\022\032\n\026VOICE_MUTE_REASO"
    "N_NONE\020\000\0222\n.VOICE_MUTE_REASON_PARENTAL_C"
    "ONTROL_LISTEN_ONLY\020\001\022\037\n\033VOICE_MUTE_REASO"
    "N_REQUESTED\020\002\022\037\n\033VOICE_MUTE_REASON_SQUEL"
    "CHED\020\003*D\n\024VoiceProviderVersion\022\025\n\021VOICE_"
    "PROVIDER_V4\020\000\022\025\n\021VOICE_PROVIDER_V5\020\001", 516);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/voice_types.proto", &protobuf_RegisterTypes);
  VoiceCredentials::default_instance_ = new VoiceCredentials();
  VoiceCredentials::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto);
}

}
}
