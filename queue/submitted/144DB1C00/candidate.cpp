// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto, as protoc writes it in event_view_types.pb.cc.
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


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetEventOptions_descriptor_, &GetEventOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ViewMarker_descriptor_, &ViewMarker::default_instance());
}

}  // namespace

// 0x0000000144DB1C00
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\event_view_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\event_view_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n(bgs/low/pb/client/event_view_types.pro"
    "to\022\014bgs.protocol\"w\n\017GetEventOptions\022\022\n\nf"
    "etch_from\030\001 \001(\004\022\023\n\013fetch_until\030\002 \001(\004\022\022\n\n"
    "max_events\030\003 \001(\r\022\'\n\005order\030\004 \001(\0162\030.bgs.pr"
    "otocol.EventOrder\"\?\n\nViewMarker\022\026\n\016last_"
    "read_time\030\001 \001(\004\022\031\n\021last_message_time\030\002 \001"
    "(\004*7\n\nEventOrder\022\024\n\020EVENT_DESCENDING\020\000\022\023"
    "\n\017EVENT_ASCENDING\020\001", 299);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/event_view_types.proto", &protobuf_RegisterTypes);
  GetEventOptions::default_instance_ = new GetEventOptions();
  ViewMarker::default_instance_ = new ViewMarker();
  GetEventOptions::default_instance_->InitAsDefaultInstance();
  ViewMarker::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fevent_5fview_5ftypes_2eproto);
}

}
}
