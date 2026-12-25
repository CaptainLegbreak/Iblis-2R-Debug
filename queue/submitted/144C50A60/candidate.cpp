// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5ftypes_2eproto, as protoc writes it in whisper_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/whisper_types.pb.h"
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
#include "bgs/low/pb/client/whisper_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace whisper {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* Whisper_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Whisper_reflection_ = NULL;
const ::google::protobuf::Descriptor* WhisperView_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WhisperView_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendOptions_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Whisper_descriptor_, &Whisper::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    WhisperView_descriptor_, &WhisperView::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendOptions_descriptor_, &SendOptions::default_instance());
}

}  // namespace

// 0x0000000144C50A60
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fembed_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fmessage_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n%bgs/low/pb/client/whisper_types.proto\022"
    "\027bgs.protocol.whisper.v1\032%bgs/low/pb/cli"
    "ent/account_types.proto\032#bgs/low/pb/clie"
    "nt/embed_types.proto\032!bgs/low/pb/client/"
    "rpc_types.proto\032(bgs/low/pb/client/event"
    "_view_types.proto\032%bgs/low/pb/client/mes"
    "sage_types.proto\"\210\002\n\007Whisper\0225\n\tsender_i"
    "d\030\001 \001(\0132\".bgs.protocol.account.v1.Accoun"
    "tId\0228\n\014recipient_id\030\002 \001(\0132\".bgs.protocol"
    ".account.v1.AccountId\022\017\n\007content\030\003 \001(\t\022&"
    "\n\005embed\030\004 \003(\0132\027.bgs.protocol.EmbedInfo\022\025"
    "\n\rcreation_time\030\006 \001(\004\022\017\n\007program\030\007 \001(\007\022+"
    "\n\nmessage_id\030\010 \001(\0132\027.bgs.protocol.Messag"
    "eId\"\226\001\n\013WhisperView\0225\n\tsender_id\030\001 \001(\0132\""
    ".bgs.protocol.account.v1.AccountId\022-\n\013vi"
    "ew_marker\030\002 \001(\0132\030.bgs.protocol.ViewMarke"
    "r\022!\n\021sender_battle_tag\030\003 \001(\tB\006\202\371+\002\010\001\"U\n\013"
    "SendOptions\0225\n\ttarget_id\030\001 \001(\0132\".bgs.pro"
    "tocol.account.v1.AccountId\022\017\n\007content\030\002 "
    "\001(\t", 763);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/whisper_types.proto", &protobuf_RegisterTypes);
  Whisper::default_instance_ = new Whisper();
  WhisperView::default_instance_ = new WhisperView();
  SendOptions::default_instance_ = new SendOptions();
  Whisper::default_instance_->InitAsDefaultInstance();
  WhisperView::default_instance_->InitAsDefaultInstance();
  SendOptions::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fwhisper_5ftypes_2eproto);
}

}
}
}
}
