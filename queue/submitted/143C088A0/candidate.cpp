// iblis: std:c++17
// protobuf_AssignDesc_client_5fkeybindings_5fupdated_2eproto, as protoc writes it in client_keybindings_updated.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_keybindings_updated.pb.h"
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
#include "client_keybindings_updated.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* KeybindingsUpdated_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  KeybindingsUpdated_reflection_ = NULL;
const ::google::protobuf::Descriptor* KeybindingsUpdated_KeybindingCommand_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  KeybindingsUpdated_KeybindingCommand_reflection_ = NULL;

}  // namespace


// 0x0000000143C088A0
void protobuf_AssignDesc_client_5fkeybindings_5fupdated_2eproto() {
  protobuf_AddDesc_client_5fkeybindings_5fupdated_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "client_keybindings_updated.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_keybindings_updated.pb.cc"
  GOOGLE_CHECK(file != NULL);
  KeybindingsUpdated_descriptor_ = file->message_type(0);
  static const int KeybindingsUpdated_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated, keybinding_commands_),
  };
  KeybindingsUpdated_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      KeybindingsUpdated_descriptor_,
      KeybindingsUpdated::default_instance_,
      KeybindingsUpdated_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(KeybindingsUpdated));
  KeybindingsUpdated_KeybindingCommand_descriptor_ = KeybindingsUpdated_descriptor_->nested_type(0);
  static const int KeybindingsUpdated_KeybindingCommand_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated_KeybindingCommand, command_name_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated_KeybindingCommand, command_type_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated_KeybindingCommand, old_value_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated_KeybindingCommand, new_value_),
  };
  KeybindingsUpdated_KeybindingCommand_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      KeybindingsUpdated_KeybindingCommand_descriptor_,
      KeybindingsUpdated_KeybindingCommand::default_instance_,
      KeybindingsUpdated_KeybindingCommand_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated_KeybindingCommand, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(KeybindingsUpdated_KeybindingCommand, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(KeybindingsUpdated_KeybindingCommand));
}

}
}
}
}
