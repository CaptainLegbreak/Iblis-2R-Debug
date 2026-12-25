// iblis: std:c++17
// protobuf_AssignDesc_client_5fsettings_5fupdated_2eproto, as protoc writes it in client_settings_updated.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_settings_updated.pb.h"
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
#include "client_settings_updated.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* SettingsUpdated_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SettingsUpdated_reflection_ = NULL;
const ::google::protobuf::Descriptor* SettingsUpdated_SettingOption_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SettingsUpdated_SettingOption_reflection_ = NULL;

}  // namespace


// 0x0000000143BD5A70
void protobuf_AssignDesc_client_5fsettings_5fupdated_2eproto() {
  protobuf_AddDesc_client_5fsettings_5fupdated_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "client_settings_updated.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_settings_updated.pb.cc"
  GOOGLE_CHECK(file != NULL);
  SettingsUpdated_descriptor_ = file->message_type(0);
  static const int SettingsUpdated_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated, setting_option_),
  };
  SettingsUpdated_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SettingsUpdated_descriptor_,
      SettingsUpdated::default_instance_,
      SettingsUpdated_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SettingsUpdated));
  SettingsUpdated_SettingOption_descriptor_ = SettingsUpdated_descriptor_->nested_type(0);
  static const int SettingsUpdated_SettingOption_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated_SettingOption, option_name_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated_SettingOption, old_value_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated_SettingOption, new_value_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated_SettingOption, in_frontend_),
  };
  SettingsUpdated_SettingOption_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SettingsUpdated_SettingOption_descriptor_,
      SettingsUpdated_SettingOption::default_instance_,
      SettingsUpdated_SettingOption_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated_SettingOption, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SettingsUpdated_SettingOption, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SettingsUpdated_SettingOption));
}

}
}
}
}
