// iblis: std:c++17
// protobuf_AddDesc_common_5fskill_5fstate_2eproto, as protoc writes it in common_skill_state.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_skill_state.pb.h"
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
#include "common_skill_state.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* Skill_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Skill_reflection_ = NULL;
const ::google::protobuf::Descriptor* SkillState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SkillState_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_common_5fskill_5fstate_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Skill_descriptor_, &Skill::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SkillState_descriptor_, &SkillState::default_instance());
}

}  // namespace

// 0x0000000143C42950
void protobuf_AddDesc_common_5fskill_5fstate_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_skill_state.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_skill_state.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\030common_skill_state.proto\022 Blizzard.Tel"
    "emetry.Fenway.Client\"D\n\005Skill\022\022\n\nskill_t"
    "ype\030\001 \001(\005\022\023\n\013skill_level\030\002 \001(\003\022\022\n\nskill_"
    "name\030\003 \001(\t\"\200\001\n\nSkillState\022\031\n\021skill_point"
    "s_used\030\001 \001(\004\022\036\n\026skill_points_available\030\002"
    " \001(\004\0227\n\006skills\030\003 \003(\0132\'.Blizzard.Telemetr"
    "y.Fenway.Client.Skill", 261);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "common_skill_state.proto", &protobuf_RegisterTypes);
  Skill::default_instance_ = new Skill();
  SkillState::default_instance_ = new SkillState();
  Skill::default_instance_->InitAsDefaultInstance();
  SkillState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_common_5fskill_5fstate_2eproto);
}

}
}
}
}
