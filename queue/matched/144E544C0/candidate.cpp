// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto, as protoc writes it in session_types.pb.cc.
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


// 0x0000000144E544C0
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto() {
  delete CreateOptions::default_instance_;
  delete CreateOptions_reflection_;
  delete StateOptions::default_instance_;
  delete StateOptions_reflection_;
  delete RestoreOptions::default_instance_;
  delete RestoreOptions_reflection_;
  delete SessionId::default_instance_;
  delete SessionId_reflection_;
  delete BillingState::default_instance_;
  delete BillingState_reflection_;
  delete SessionConstraint::default_instance_;
  delete SessionConstraint_reflection_;
  delete SessionState::default_instance_;
  delete SessionState_reflection_;
  delete BenefactorId::default_instance_;
  delete BenefactorId_default_oneof_instance_;
  delete BenefactorId_reflection_;
  delete BenefactorState::default_instance_;
  delete BenefactorState_reflection_;
  delete SessionVariables::default_instance_;
  delete SessionVariables_reflection_;
  delete SessionKey::default_instance_;
  delete SessionKey_reflection_;
}

}
}
}
}
}
