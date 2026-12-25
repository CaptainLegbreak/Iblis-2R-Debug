// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto, as protoc writes it in notification_types.pb.cc.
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


// 0x0000000144DA8A00
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/api/client/v2/notification_types.proto");
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_types.pb.cc"
  GOOGLE_CHECK(file != NULL);
  UserDescription_descriptor_ = file->message_type(0);
  static const int UserDescription_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UserDescription, account_id_),
  };
  UserDescription_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      UserDescription_descriptor_,
      UserDescription::default_instance_,
      UserDescription_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UserDescription, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UserDescription, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(UserDescription));
  Filter_descriptor_ = file->message_type(1);
  static const int Filter_offsets_[3] = {
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(Filter_default_oneof_instance_, title_id_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(Filter_default_oneof_instance_, handle_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Filter, type_),
  };
  Filter_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      Filter_descriptor_,
      Filter::default_instance_,
      Filter_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Filter, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Filter, _unknown_fields_),
      -1,
      Filter_default_oneof_instance_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Filter, _oneof_case_[0]),
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(Filter));
  SendNotificationOptions_descriptor_ = file->message_type(2);
  static const int SendNotificationOptions_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationOptions, type_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationOptions, target_account_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationOptions, filter_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationOptions, attribute_),
  };
  SendNotificationOptions_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SendNotificationOptions_descriptor_,
      SendNotificationOptions::default_instance_,
      SendNotificationOptions_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationOptions, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationOptions, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SendNotificationOptions));
  Notification_descriptor_ = file->message_type(3);
  static const int Notification_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Notification, type_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Notification, sender_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Notification, target_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Notification, attribute_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Notification, creation_time_ms_),
  };
  Notification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      Notification_descriptor_,
      Notification::default_instance_,
      Notification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Notification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(Notification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(Notification));
}

}
}
}
}
}
