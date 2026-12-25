// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5flistener_2eproto, as protoc writes it in presence_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/presence_listener.pb.h"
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
#include "bgs/low/pb/client/presence_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* SubscribeNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* StateChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  StateChangedNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fpresence_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeNotification_descriptor_, &SubscribeNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    StateChangedNotification_descriptor_, &StateChangedNotification::default_instance());
}

}  // namespace

// 0x0000000144ECDDB0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::presence::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto();
  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n)bgs/low/pb/client/presence_listener.pr"
    "oto\022\030bgs.protocol.presence.v1\032&bgs/low/p"
    "b/client/presence_types.proto\032%bgs/low/p"
    "b/client/account_types.proto\032!bgs/low/pb"
    "/client/rpc_types.proto\"\246\001\n\025SubscribeNot"
    "ification\0229\n\rsubscriber_id\030\001 \001(\0132\".bgs.p"
    "rotocol.account.v1.AccountId\0226\n\005state\030\002 "
    "\003(\0132\'.bgs.protocol.presence.v1.PresenceS"
    "tate\022\032\n\022subscriber_program\030\003 \001(\r\"\251\001\n\030Sta"
    "teChangedNotification\0229\n\rsubscriber_id\030\001"
    " \001(\0132\".bgs.protocol.account.v1.AccountId"
    "\0226\n\005state\030\002 \003(\0132\'.bgs.protocol.presence."
    "v1.PresenceState\022\032\n\022subscriber_program\030\003"
    " \001(\r2\250\002\n\020PresenceListener\022g\n\013OnSubscribe"
    "\022/.bgs.protocol.presence.v1.SubscribeNot"
    "ification\032\031.bgs.protocol.NO_RESPONSE\"\014\202\371"
    "+\002\010\001\202\371+\0028\001\022m\n\016OnStateChanged\0222.bgs.proto"
    "col.presence.v1.StateChangedNotification"
    "\032\031.bgs.protocol.NO_RESPONSE\"\014\202\371+\002\010\002\202\371+\0028"
    "\001\032<\202\371+,\n*bnet.protocol.presence.v1.Prese"
    "nceListener\202\371+\0028\001\212\371+\002\010\001", 823);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/presence_listener.proto", &protobuf_RegisterTypes);
  SubscribeNotification::default_instance_ = new SubscribeNotification();
  StateChangedNotification::default_instance_ = new StateChangedNotification();
  SubscribeNotification::default_instance_->InitAsDefaultInstance();
  StateChangedNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fpresence_5flistener_2eproto);
}

}
}
}
}
