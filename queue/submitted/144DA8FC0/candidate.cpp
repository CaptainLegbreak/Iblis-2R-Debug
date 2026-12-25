// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto, as protoc writes it in notification_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/notification_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/notification_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace notification {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* UserDescription_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UserDescription_reflection_ = NULL;
const ::google::protobuf::Descriptor* Filter_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Filter_reflection_ = NULL;
struct FilterOneofInstance {
  ::google::protobuf::uint32 title_id_;
  const ::bgs::protocol::account::v1::GameAccountHandle* handle_;
}* Filter_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* SendNotificationOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendNotificationOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* Notification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Notification_reflection_ = NULL;

}  // namespace


// 0x0000000144DA8FC0
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto() {
  delete UserDescription::default_instance_;
  delete UserDescription_reflection_;
  delete Filter::default_instance_;
  delete Filter_default_oneof_instance_;
  delete Filter_reflection_;
  delete SendNotificationOptions::default_instance_;
  delete SendNotificationOptions_reflection_;
  delete Notification::default_instance_;
  delete Notification_reflection_;
}

}
}
}
}
}
