// iblis: std:c++17
// protobuf_AssignDesc_client_5floading_5fscreen_5fupdated_2eproto, as protoc writes it in client_loading_screen_updated.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_loading_screen_updated.pb.h"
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
#include "client_loading_screen_updated.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* LoadingScreenUpdated_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LoadingScreenUpdated_reflection_ = NULL;

}  // namespace


// 0x0000000143BF2150
void protobuf_AssignDesc_client_5floading_5fscreen_5fupdated_2eproto() {
  protobuf_AddDesc_client_5floading_5fscreen_5fupdated_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "client_loading_screen_updated.proto");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_loading_screen_updated.pb.cc"
  GOOGLE_CHECK(file != NULL);
  LoadingScreenUpdated_descriptor_ = file->message_type(0);
  static const int LoadingScreenUpdated_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LoadingScreenUpdated, game_context_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LoadingScreenUpdated, cpu_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LoadingScreenUpdated, gpu_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LoadingScreenUpdated, memory_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LoadingScreenUpdated, loading_screen_duration_ms_),
  };
  LoadingScreenUpdated_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LoadingScreenUpdated_descriptor_,
      LoadingScreenUpdated::default_instance_,
      LoadingScreenUpdated_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LoadingScreenUpdated, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LoadingScreenUpdated, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LoadingScreenUpdated));
}

}
}
}
}
