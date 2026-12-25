// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5fservice_2eproto, as protoc writes it in whisper_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/whisper_service.pb.h"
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
#include "bgs/low/pb/client/whisper_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace whisper {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* SubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscribeResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnsubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendWhisperRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendWhisperRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendWhisperResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendWhisperResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* SetTypingIndicatorRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SetTypingIndicatorRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* AdvanceViewTimeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AdvanceViewTimeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* AdvanceClearTimeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AdvanceClearTimeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetWhisperMessagesRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetWhisperMessagesRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetWhisperMessagesResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetWhisperMessagesResponse_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeRequest_descriptor_, &SubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeResponse_descriptor_, &SubscribeResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsubscribeRequest_descriptor_, &UnsubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendWhisperRequest_descriptor_, &SendWhisperRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendWhisperResponse_descriptor_, &SendWhisperResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SetTypingIndicatorRequest_descriptor_, &SetTypingIndicatorRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AdvanceViewTimeRequest_descriptor_, &AdvanceViewTimeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AdvanceClearTimeRequest_descriptor_, &AdvanceClearTimeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetWhisperMessagesRequest_descriptor_, &GetWhisperMessagesRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetWhisperMessagesResponse_descriptor_, &GetWhisperMessagesResponse::default_instance());
}

}  // namespace

// 0x0000000144DB49C0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 294 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::whisper::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fmessage_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\'bgs/low/pb/client/whisper_service.prot"
    "o\022\027bgs.protocol.whisper.v1\032%bgs/low/pb/c"
    "lient/whisper_types.proto\032!bgs/low/pb/cl"
    "ient/rpc_types.proto\032%bgs/low/pb/client/"
    "account_types.proto\032(bgs/low/pb/client/e"
    "vent_view_types.proto\032%bgs/low/pb/client"
    "/message_types.proto\"V\n\020SubscribeRequest"
    "\022B\n\010agent_id\030\001 \001(\0132\".bgs.protocol.accoun"
    "t.v1.AccountIdB\014\202\371+\002\020\001\202\371+\002 \001\"G\n\021Subscrib"
    "eResponse\0222\n\004view\030\001 \003(\0132$.bgs.protocol.w"
    "hisper.v1.WhisperView\"X\n\022UnsubscribeRequ"
    "est\022B\n\010agent_id\030\001 \001(\0132\".bgs.protocol.acc"
    "ount.v1.AccountIdB\014\202\371+\002\020\001\202\371+\002 \001\"\217\001\n\022Send"
    "WhisperRequest\022B\n\010agent_id\030\001 \001(\0132\".bgs.p"
    "rotocol.account.v1.AccountIdB\014\202\371+\002\020\001\202\371+\002"
    " \001\0225\n\007whisper\030\002 \001(\0132$.bgs.protocol.whisp"
    "er.v1.SendOptions\"H\n\023SendWhisperResponse"
    "\0221\n\007whisper\030\001 \001(\0132 .bgs.protocol.whisper"
    ".v1.Whisper\"\305\001\n\031SetTypingIndicatorReques"
    "t\022B\n\010agent_id\030\001 \001(\0132\".bgs.protocol.accou"
    "nt.v1.AccountIdB\014\202\371+\002\020\001\202\371+\002 \001\0225\n\ttarget_"
    "id\030\002 \001(\0132\".bgs.protocol.account.v1.Accou"
    "ntId\022-\n\006action\030\003 \001(\0162\035.bgs.protocol.Typi"
    "ngIndicator\"\223\001\n\026AdvanceViewTimeRequest\022B"
    "\n\010agent_id\030\001 \001(\0132\".bgs.protocol.account."
    "v1.AccountIdB\014\202\371+\002\020\001\202\371+\002 \001\0225\n\ttarget_id\030"
    "\002 \001(\0132\".bgs.protocol.account.v1.AccountI"
    "d\"\224\001\n\027AdvanceClearTimeRequest\022B\n\010agent_i"
    "d\030\001 \001(\0132\".bgs.protocol.account.v1.Accoun"
    "tIdB\014\202\371+\002\020\001\202\371+\002 \001\0225\n\ttarget_id\030\002 \001(\0132\".b"
    "gs.protocol.account.v1.AccountId\"\306\001\n\031Get"
    "WhisperMessagesRequest\022B\n\010agent_id\030\001 \001(\013"
    "2\".bgs.protocol.account.v1.AccountIdB\014\202\371"
    "+\002\020\001\202\371+\002 \001\0225\n\ttarget_id\030\002 \001(\0132\".bgs.prot"
    "ocol.account.v1.AccountId\022.\n\007options\030\003 \001"
    "(\0132\035.bgs.protocol.GetEventOptions\"e\n\032Get"
    "WhisperMessagesResponse\0221\n\007whisper\030\001 \003(\013"
    "2 .bgs.protocol.whisper.v1.Whisper\022\024\n\014co"
    "ntinuation\030\002 \001(\0042\317\006\n\016WhisperService\022j\n\tS"
    "ubscribe\022).bgs.protocol.whisper.v1.Subsc"
    "ribeRequest\032*.bgs.protocol.whisper.v1.Su"
    "bscribeResponse\"\006\202\371+\002\010\001\022X\n\013Unsubscribe\022+"
    ".bgs.protocol.whisper.v1.UnsubscribeRequ"
    "est\032\024.bgs.protocol.NoData\"\006\202\371+\002\010\002\022p\n\013Sen"
    "dWhisper\022+.bgs.protocol.whisper.v1.SendW"
    "hisperRequest\032,.bgs.protocol.whisper.v1."
    "SendWhisperResponse\"\006\202\371+\002\010\003\022f\n\022SetTyping"
    "Indicator\0222.bgs.protocol.whisper.v1.SetT"
    "ypingIndicatorRequest\032\024.bgs.protocol.NoD"
    "ata\"\006\202\371+\002\010\004\022`\n\017AdvanceViewTime\022/.bgs.pro"
    "tocol.whisper.v1.AdvanceViewTimeRequest\032"
    "\024.bgs.protocol.NoData\"\006\202\371+\002\010\005\022\205\001\n\022GetWhi"
    "sperMessages\0222.bgs.protocol.whisper.v1.G"
    "etWhisperMessagesRequest\0323.bgs.protocol."
    "whisper.v1.GetWhisperMessagesResponse\"\006\202"
    "\371+\002\010\006\022b\n\020AdvanceClearTime\0220.bgs.protocol"
    ".whisper.v1.AdvanceClearTimeRequest\032\024.bg"
    "s.protocol.NoData\"\006\202\371+\002\010\007\032O\202\371+&\n$bnet.pr"
    "otocol.whisper.WhisperService\202\371+\t*\007whisp"
    "er\202\371+\0020\001\202\371+\002H\001\212\371+\002\020\001\212\371+\002\030\001B\003\200\001\000", 2391);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/whisper_service.proto", &protobuf_RegisterTypes);
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  SubscribeResponse::default_instance_ = new SubscribeResponse();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  SendWhisperRequest::default_instance_ = new SendWhisperRequest();
  SendWhisperResponse::default_instance_ = new SendWhisperResponse();
  SetTypingIndicatorRequest::default_instance_ = new SetTypingIndicatorRequest();
  AdvanceViewTimeRequest::default_instance_ = new AdvanceViewTimeRequest();
  AdvanceClearTimeRequest::default_instance_ = new AdvanceClearTimeRequest();
  GetWhisperMessagesRequest::default_instance_ = new GetWhisperMessagesRequest();
  GetWhisperMessagesResponse::default_instance_ = new GetWhisperMessagesResponse();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  SubscribeResponse::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  SendWhisperRequest::default_instance_->InitAsDefaultInstance();
  SendWhisperResponse::default_instance_->InitAsDefaultInstance();
  SetTypingIndicatorRequest::default_instance_->InitAsDefaultInstance();
  AdvanceViewTimeRequest::default_instance_->InitAsDefaultInstance();
  AdvanceClearTimeRequest::default_instance_->InitAsDefaultInstance();
  GetWhisperMessagesRequest::default_instance_->InitAsDefaultInstance();
  GetWhisperMessagesResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fwhisper_5fservice_2eproto);
}

}
}
}
}
