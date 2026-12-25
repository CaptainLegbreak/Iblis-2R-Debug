// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fsession_5ftypes_2eproto, as protoc writes it in session_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/session_types.pb.h"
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
#include "bgs/low/pb/client/session_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace session {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* SessionOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionState_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionIdentifier_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionIdentifier_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameSessionInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameSessionInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameSessionLocation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameSessionLocation_reflection_ = NULL;
const ::google::protobuf::Descriptor* IgrId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  IgrId_reflection_ = NULL;
struct IgrIdOneofInstance {
  const ::bgs::protocol::account::v1::GameAccountHandle* game_account_;
  ::google::protobuf::uint32 external_id_;
  const ::google::protobuf::string* uuid_;
}* IgrId_default_oneof_instance_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionRestrictionType_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionDestructionReasonDetails_descriptor_ = NULL;

}  // namespace


// 0x0000000144EAC700
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fsession_5ftypes_2eproto() {
  delete SessionOptions::default_instance_;
  delete SessionOptions_reflection_;
  delete SessionState::default_instance_;
  delete SessionState_reflection_;
  delete SessionIdentifier::default_instance_;
  delete SessionIdentifier_reflection_;
  delete GameSessionInfo::default_instance_;
  delete GameSessionInfo_reflection_;
  delete GameSessionLocation::default_instance_;
  delete GameSessionLocation_reflection_;
  delete IgrId::default_instance_;
  delete IgrId_default_oneof_instance_;
  delete IgrId_reflection_;
}

}
}
}
}
