// iblis: std:c++17
// protobuf_AssignDesc_settings_5fgame_5faccessibility_2eproto, as protoc writes it in settings_game_accessibility.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_accessibility.pb.h"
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
#include "settings_game_accessibility.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* AccessibilitySettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccessibilitySettings_reflection_ = NULL;

}  // namespace


// 0x0000000143C27F50
void protobuf_AssignDesc_settings_5fgame_5faccessibility_2eproto() {
  protobuf_AddDesc_settings_5fgame_5faccessibility_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "settings_game_accessibility.proto");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_accessibility.pb.cc"
  GOOGLE_CHECK(file != NULL);
  AccessibilitySettings_descriptor_ = file->message_type(0);
  static const int AccessibilitySettings_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AccessibilitySettings, low_vision_mode_enabled_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AccessibilitySettings, color_blind_mode_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AccessibilitySettings, subtitles_enabled_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AccessibilitySettings, npc_greetings_subtitles_enabled_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AccessibilitySettings, color_blind_strength_),
  };
  AccessibilitySettings_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      AccessibilitySettings_descriptor_,
      AccessibilitySettings::default_instance_,
      AccessibilitySettings_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AccessibilitySettings, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AccessibilitySettings, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(AccessibilitySettings));
}

}
}
}
}
