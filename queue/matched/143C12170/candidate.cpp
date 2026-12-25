// iblis: std:c++17
// protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto, as protoc writes it in common_character_details.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_character_details.pb.h"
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
#include "common_character_details.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* CharacterDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CharacterDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_common_5fcharacter_5fdetails_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CharacterDetails_descriptor_, &CharacterDetails::default_instance());
}

}  // namespace

// 0x0000000143C12170
void protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_character_details.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_character_details.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\036common_character_details.proto\022 Blizza"
    "rd.Telemetry.Fenway.Client\"\201\001\n\020Character"
    "Details\022\024\n\014character_id\030\001 \001(\t\022\027\n\017charact"
    "er_class\030\002 \001(\t\022\021\n\tis_online\030\003 \001(\010\022\023\n\013is_"
    "hardcore\030\004 \001(\010\022\026\n\016character_name\030\005 \001(\t", 198);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "common_character_details.proto", &protobuf_RegisterTypes);
  CharacterDetails::default_instance_ = new CharacterDetails();
  CharacterDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_common_5fcharacter_5fdetails_2eproto);
}

}
}
}
}
