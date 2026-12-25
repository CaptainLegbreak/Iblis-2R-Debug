// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto, as protoc writes it in whisper_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/whisper_listener.pb.h"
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
#include "bgs/low/pb/client/whisper_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace whisper {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* WhisperNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WhisperNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* WhisperEchoNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WhisperEchoNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* TypingIndicatorNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  TypingIndicatorNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* AdvanceViewTimeNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AdvanceViewTimeNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* WhisperUpdatedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WhisperUpdatedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* AdvanceClearTimeNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AdvanceClearTimeNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    WhisperNotification_descriptor_, &WhisperNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    WhisperEchoNotification_descriptor_, &WhisperEchoNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    TypingIndicatorNotification_descriptor_, &TypingIndicatorNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AdvanceViewTimeNotification_descriptor_, &AdvanceViewTimeNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    WhisperUpdatedNotification_descriptor_, &WhisperUpdatedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AdvanceClearTimeNotification_descriptor_, &AdvanceClearTimeNotification::default_instance());
}

}  // namespace

// 0x0000000144C56F70
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::whisper::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5ftypes_2eproto();
  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fmessage_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n(bgs/low/pb/client/whisper_listener.pro"
    "to\022\027bgs.protocol.whisper.v1\032%bgs/low/pb/"
    "client/whisper_types.proto\032%bgs/low/pb/c"
    "lient/account_types.proto\032!bgs/low/pb/cl"
    "ient/rpc_types.proto\032%bgs/low/pb/client/"
    "message_types.proto\"\246\001\n\023WhisperNotificat"
    "ion\0229\n\rsubscriber_id\030\001 \001(\0132\".bgs.protoco"
    "l.account.v1.AccountId\0221\n\007whisper\030\002 \001(\0132"
    " .bgs.protocol.whisper.v1.Whisper\022!\n\021sen"
    "der_battle_tag\030\003 \001(\tB\006\202\371+\002\010\001\"\207\001\n\027Whisper"
    "EchoNotification\0229\n\rsubscriber_id\030\001 \001(\0132"
    "\".bgs.protocol.account.v1.AccountId\0221\n\007w"
    "hisper\030\002 \001(\0132 .bgs.protocol.whisper.v1.W"
    "hisper\"\276\001\n\033TypingIndicatorNotification\0229"
    "\n\rsubscriber_id\030\001 \001(\0132\".bgs.protocol.acc"
    "ount.v1.AccountId\0225\n\tsender_id\030\002 \001(\0132\".b"
    "gs.protocol.account.v1.AccountId\022-\n\006acti"
    "on\030\003 \001(\0162\035.bgs.protocol.TypingIndicator\""
    "\242\001\n\033AdvanceViewTimeNotification\0229\n\rsubsc"
    "riber_id\030\001 \001(\0132\".bgs.protocol.account.v1"
    ".AccountId\0225\n\tsender_id\030\002 \001(\0132\".bgs.prot"
    "ocol.account.v1.AccountId\022\021\n\tview_time\030\003"
    " \001(\004\"\212\001\n\032WhisperUpdatedNotification\0229\n\rs"
    "ubscriber_id\030\001 \001(\0132\".bgs.protocol.accoun"
    "t.v1.AccountId\0221\n\007whisper\030\002 \001(\0132 .bgs.pr"
    "otocol.whisper.v1.Whisper\"\244\001\n\034AdvanceCle"
    "arTimeNotification\0229\n\rsubscriber_id\030\001 \001("
    "\0132\".bgs.protocol.account.v1.AccountId\0225\n"
    "\tsender_id\030\002 \001(\0132\".bgs.protocol.account."
    "v1.AccountId\022\022\n\nclear_time\030\003 \001(\0042\322\005\n\017Whi"
    "sperListener\022b\n\tOnWhisper\022,.bgs.protocol"
    ".whisper.v1.WhisperNotification\032\031.bgs.pr"
    "otocol.NO_RESPONSE\"\014\202\371+\002\010\001\202\371+\0028\001\022d\n\rOnWh"
    "isperEcho\0220.bgs.protocol.whisper.v1.Whis"
    "perEchoNotification\032\031.bgs.protocol.NO_RE"
    "SPONSE\"\006\202\371+\002\010\002\022r\n\027OnTypingIndicatorUpdat"
    "e\0224.bgs.protocol.whisper.v1.TypingIndica"
    "torNotification\032\031.bgs.protocol.NO_RESPON"
    "SE\"\006\202\371+\002\010\003\022l\n\021OnAdvanceViewTime\0224.bgs.pr"
    "otocol.whisper.v1.AdvanceViewTimeNotific"
    "ation\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\004"
    "\022j\n\020OnWhisperUpdated\0223.bgs.protocol.whis"
    "per.v1.WhisperUpdatedNotification\032\031.bgs."
    "protocol.NO_RESPONSE\"\006\202\371+\002\010\005\022n\n\022OnAdvanc"
    "eClearTime\0225.bgs.protocol.whisper.v1.Adv"
    "anceClearTimeNotification\032\031.bgs.protocol"
    ".NO_RESPONSE\"\006\202\371+\002\010\006\0327\202\371+\'\n%bnet.protoco"
    "l.whisper.WhisperListener\202\371+\0028\001\212\371+\002\010\001", 1917);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/whisper_listener.proto", &protobuf_RegisterTypes);
  WhisperNotification::default_instance_ = new WhisperNotification();
  WhisperEchoNotification::default_instance_ = new WhisperEchoNotification();
  TypingIndicatorNotification::default_instance_ = new TypingIndicatorNotification();
  AdvanceViewTimeNotification::default_instance_ = new AdvanceViewTimeNotification();
  WhisperUpdatedNotification::default_instance_ = new WhisperUpdatedNotification();
  AdvanceClearTimeNotification::default_instance_ = new AdvanceClearTimeNotification();
  WhisperNotification::default_instance_->InitAsDefaultInstance();
  WhisperEchoNotification::default_instance_->InitAsDefaultInstance();
  TypingIndicatorNotification::default_instance_->InitAsDefaultInstance();
  AdvanceViewTimeNotification::default_instance_->InitAsDefaultInstance();
  WhisperUpdatedNotification::default_instance_->InitAsDefaultInstance();
  AdvanceClearTimeNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto);
}

}
}
}
}
