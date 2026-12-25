// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5flistener_2eproto, as protoc writes it in notification_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/notification_listener.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/notification_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace notification {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* NotificationReceivedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  NotificationReceivedNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    NotificationReceivedNotification_descriptor_, &NotificationReceivedNotification::default_instance());
}

}  // namespace

// 0x0000000144EDD1B0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::notification::v2::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n;bgs/low/pb/client/api/client/v2/notifi"
    "cation_listener.proto\022#bgs.protocol.noti"
    "fication.v2.client\032!bgs/low/pb/client/rp"
    "c_types.proto\0328bgs/low/pb/client/api/cli"
    "ent/v2/notification_types.proto\"l\n Notif"
    "icationReceivedNotification\022H\n\rnotificat"
    "ions\030\001 \003(\01321.bgs.protocol.notification.v"
    "2.client.Notification2\356\001\n\024NotificationLi"
    "stener\022\202\001\n\026OnNotificationReceived\022E.bgs."
    "protocol.notification.v2.client.Notifica"
    "tionReceivedNotification\032\031.bgs.protocol."
    "NO_RESPONSE\"\006\202\371+\002\010\001\032Q\202\371+;\n9bnet.protocol"
    ".notification.v2.client.NotificationList"
    "ener\202\371+\0028\001\212\371+\002\010\001\212\371+\002\030\001B\003\200\001\000", 547);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/notification_listener.proto", &protobuf_RegisterTypes);
  NotificationReceivedNotification::default_instance_ = new NotificationReceivedNotification();
  NotificationReceivedNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5flistener_2eproto);
}

}
}
}
}
}
