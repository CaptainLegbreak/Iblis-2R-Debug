// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto, as protoc writes it in event_view_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/event_view_types.pb.h"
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
#include "bgs/low/pb/client/event_view_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* GetEventOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetEventOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* ViewMarker_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ViewMarker_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* EventOrder_descriptor_ = NULL;

}  // namespace


// 0x0000000144DB1E10
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/event_view_types.proto");
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\event_view_types.pb.cc"
  GOOGLE_CHECK(file != NULL);
  GetEventOptions_descriptor_ = file->message_type(0);
  static const int GetEventOptions_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetEventOptions, fetch_from_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetEventOptions, fetch_until_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetEventOptions, max_events_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetEventOptions, order_),
  };
  GetEventOptions_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetEventOptions_descriptor_,
      GetEventOptions::default_instance_,
      GetEventOptions_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetEventOptions, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetEventOptions, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetEventOptions));
  ViewMarker_descriptor_ = file->message_type(1);
  static const int ViewMarker_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ViewMarker, last_read_time_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ViewMarker, last_message_time_),
  };
  ViewMarker_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ViewMarker_descriptor_,
      ViewMarker::default_instance_,
      ViewMarker_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ViewMarker, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ViewMarker, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ViewMarker));
  EventOrder_descriptor_ = file->enum_type(0);
}

}
}
