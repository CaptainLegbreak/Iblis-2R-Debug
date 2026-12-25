// iblis: std:c++17
// protobuf_AssignDesc_settings_5fgame_5fglobal_5fcreation_2eproto, as protoc writes it in settings_game_global_creation.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_global_creation.pb.h"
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
#include "settings_game_global_creation.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GlobalGameCreationSettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GlobalGameCreationSettings_reflection_ = NULL;

}  // namespace


// 0x0000000143C32400
void protobuf_AssignDesc_settings_5fgame_5fglobal_5fcreation_2eproto() {
  protobuf_AddDesc_settings_5fgame_5fglobal_5fcreation_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "settings_game_global_creation.proto");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_global_creation.pb.cc"
  GOOGLE_CHECK(file != NULL);
  GlobalGameCreationSettings_descriptor_ = file->message_type(0);
  static const int GlobalGameCreationSettings_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GlobalGameCreationSettings, item_drop_spacing_),
  };
  GlobalGameCreationSettings_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GlobalGameCreationSettings_descriptor_,
      GlobalGameCreationSettings::default_instance_,
      GlobalGameCreationSettings_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GlobalGameCreationSettings, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GlobalGameCreationSettings, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GlobalGameCreationSettings));
}

}
}
}
}
