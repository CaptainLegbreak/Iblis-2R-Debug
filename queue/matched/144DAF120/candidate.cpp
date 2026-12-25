// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5fservice_2eproto, as protoc writes it in notification_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/notification_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/notification_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace notification {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* SendNotificationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendNotificationRequest_reflection_ = NULL;

}  // namespace


// 0x0000000144DAF120
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5fservice_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5fservice_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/api/client/v2/notification_service.proto");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_service.pb.cc"
  GOOGLE_CHECK(file != NULL);
  SendNotificationRequest_descriptor_ = file->message_type(0);
  static const int SendNotificationRequest_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationRequest, options_),
  };
  SendNotificationRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SendNotificationRequest_descriptor_,
      SendNotificationRequest::default_instance_,
      SendNotificationRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SendNotificationRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SendNotificationRequest));
}

}
}
}
}
}
