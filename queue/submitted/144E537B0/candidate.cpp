// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto, as protoc writes it in session_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/session_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace session {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* CreateOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* StateOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  StateOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* RestoreOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RestoreOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionId_reflection_ = NULL;
const ::google::protobuf::Descriptor* BillingState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BillingState_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionConstraint_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionConstraint_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionState_reflection_ = NULL;
const ::google::protobuf::Descriptor* BenefactorId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BenefactorId_reflection_ = NULL;
struct BenefactorIdOneofInstance {
  const ::google::protobuf::string* uuid_;
  ::google::protobuf::uint32 external_id_;
}* BenefactorId_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* BenefactorState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BenefactorState_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionVariables_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionVariables_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionKey_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionKey_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionRestrictionType_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionDestructionStatusDetails_descriptor_ = NULL;

}  // namespace


// 0x0000000144E537B0
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/api/client/v2/session_types.proto");
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK(file != NULL);
  CreateOptions_descriptor_ = file->message_type(0);
  static const int CreateOptions_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateOptions, mac_address_),
  };
  CreateOptions_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      CreateOptions_descriptor_,
      CreateOptions::default_instance_,
      CreateOptions_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateOptions, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateOptions, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(CreateOptions));
  StateOptions_descriptor_ = file->message_type(1);
  static const int StateOptions_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StateOptions, billing_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StateOptions, presence_),
  };
  StateOptions_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      StateOptions_descriptor_,
      StateOptions::default_instance_,
      StateOptions_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StateOptions, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StateOptions, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(StateOptions));
  RestoreOptions_descriptor_ = file->message_type(2);
  static const int RestoreOptions_offsets_[7] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, client_address_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, mac_address_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, platform_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, locale_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, application_version_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, user_agent_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, auth_platform_),
  };
  RestoreOptions_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      RestoreOptions_descriptor_,
      RestoreOptions::default_instance_,
      RestoreOptions_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RestoreOptions, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(RestoreOptions));
  SessionId_descriptor_ = file->message_type(3);
  static const int SessionId_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionId, account_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionId, game_account_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionId, instance_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionId, region_),
  };
  SessionId_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionId_descriptor_,
      SessionId::default_instance_,
      SessionId_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionId, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionId, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionId));
  BillingState_descriptor_ = file->message_type(4);
  static const int BillingState_offsets_[7] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, benefactor_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, billing_enabled_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, free_session_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, using_life_time_license_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, using_subscription_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, consumption_game_time_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, expire_time_ms_),
  };
  BillingState_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      BillingState_descriptor_,
      BillingState::default_instance_,
      BillingState_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BillingState, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(BillingState));
  SessionConstraint_descriptor_ = file->message_type(5);
  static const int SessionConstraint_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionConstraint, parental_controls_active_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionConstraint, next_pc_kick_time_ms_),
  };
  SessionConstraint_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionConstraint_descriptor_,
      SessionConstraint::default_instance_,
      SessionConstraint_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionConstraint, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionConstraint, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionConstraint));
  SessionState_descriptor_ = file->message_type(6);
  static const int SessionState_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionState, session_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionState, create_time_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionState, billing_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionState, constraint_),
  };
  SessionState_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionState_descriptor_,
      SessionState::default_instance_,
      SessionState_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionState, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionState, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionState));
  BenefactorId_descriptor_ = file->message_type(7);
  static const int BenefactorId_offsets_[3] = {
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(BenefactorId_default_oneof_instance_, uuid_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(BenefactorId_default_oneof_instance_, external_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorId, type_),
  };
  BenefactorId_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      BenefactorId_descriptor_,
      BenefactorId::default_instance_,
      BenefactorId_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorId, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorId, _unknown_fields_),
      -1,
      BenefactorId_default_oneof_instance_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorId, _oneof_case_[0]),
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(BenefactorId));
  BenefactorState_descriptor_ = file->message_type(8);
  static const int BenefactorState_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorState, benefactor_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorState, registered_location_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorState, activated_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorState, igr_paid_),
  };
  BenefactorState_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      BenefactorState_descriptor_,
      BenefactorState::default_instance_,
      BenefactorState_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorState, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BenefactorState, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(BenefactorState));
  SessionVariables_descriptor_ = file->message_type(9);
  static const int SessionVariables_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionVariables, creation_timeout_s_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionVariables, recommended_mark_alive_interval_s_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionVariables, max_mark_alive_interval_s_),
  };
  SessionVariables_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionVariables_descriptor_,
      SessionVariables::default_instance_,
      SessionVariables_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionVariables, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionVariables, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionVariables));
  SessionKey_descriptor_ = file->message_type(10);
  static const int SessionKey_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionKey, key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionKey, expiration_s_),
  };
  SessionKey_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionKey_descriptor_,
      SessionKey::default_instance_,
      SessionKey_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionKey, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionKey, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionKey));
  SessionRestrictionType_descriptor_ = file->enum_type(0);
  SessionDestructionStatusDetails_descriptor_ = file->enum_type(1);
}

}
}
}
}
}
