// iblis: std:c++17
// protobuf_AssignDesc_client_5fchanged_5finput_5fmethod_2eproto, as protoc writes it in client_changed_input_method.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_changed_input_method.pb.h"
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
#include "client_changed_input_method.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ChangedInputMethod_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChangedInputMethod_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChangedInputMethod_InputMethodUsage_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChangedInputMethod_InputMethodUsage_reflection_ = NULL;

}  // namespace


// 0x0000000143C1F910
void protobuf_AssignDesc_client_5fchanged_5finput_5fmethod_2eproto() {
  protobuf_AddDesc_client_5fchanged_5finput_5fmethod_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "client_changed_input_method.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_changed_input_method.pb.cc"
  GOOGLE_CHECK(file != NULL);
  ChangedInputMethod_descriptor_ = file->message_type(0);
  static const int ChangedInputMethod_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod, input_method_usage_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod, game_context_),
  };
  ChangedInputMethod_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ChangedInputMethod_descriptor_,
      ChangedInputMethod::default_instance_,
      ChangedInputMethod_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ChangedInputMethod));
  ChangedInputMethod_InputMethodUsage_descriptor_ = ChangedInputMethod_descriptor_->nested_type(0);
  static const int ChangedInputMethod_InputMethodUsage_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod_InputMethodUsage, new_input_method_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod_InputMethodUsage, previous_input_method_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod_InputMethodUsage, previous_input_use_duration_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod_InputMethodUsage, open_ui_panels_),
  };
  ChangedInputMethod_InputMethodUsage_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ChangedInputMethod_InputMethodUsage_descriptor_,
      ChangedInputMethod_InputMethodUsage::default_instance_,
      ChangedInputMethod_InputMethodUsage_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod_InputMethodUsage, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChangedInputMethod_InputMethodUsage, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ChangedInputMethod_InputMethodUsage));
}

}
}
}
}
