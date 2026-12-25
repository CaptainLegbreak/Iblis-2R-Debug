// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frole_5ftypes_2eproto, as protoc writes it in role_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/role_types.pb.h"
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
#include "bgs/low/pb/client/role_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* Role_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Role_reflection_ = NULL;
const ::google::protobuf::Descriptor* RoleState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RoleState_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2frole_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Role_descriptor_, &Role::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RoleState_descriptor_, &RoleState::default_instance());
}

}  // namespace

// 0x0000000144ED41C0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frole_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\role_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\role_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\"bgs/low/pb/client/role_types.proto\022\014bg"
    "s.protocol\"\302\001\n\004Role\022\n\n\002id\030\001 \002(\r\022\014\n\004name\030"
    "\002 \002(\t\022\021\n\tprivilege\030\003 \003(\t\022\033\n\017assignable_r"
    "ole\030\004 \003(\rB\002\020\001\022\020\n\010required\030\005 \001(\010\022\016\n\006uniqu"
    "e\030\006 \001(\010\022\027\n\017relegation_role\030\007 \001(\r\022\031\n\rkick"
    "able_role\030\t \003(\rB\002\020\001\022\032\n\016removable_role\030\n "
    "\003(\rB\002\020\001\"\306\001\n\tRoleState\022\014\n\004name\030\002 \001(\t\022\033\n\017a"
    "ssignable_role\030\004 \003(\rB\002\020\001\022\020\n\010required\030\005 \001"
    "(\010\022\016\n\006unique\030\006 \001(\010\022\027\n\017relegation_role\030\007 "
    "\001(\r\022\031\n\rkickable_role\030\t \003(\rB\002\020\001\022\032\n\016remova"
    "ble_role\030\n \003(\rB\002\020\001\022\034\n\020mentionable_role\030\013"
    " \003(\rB\002\020\001", 448);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/role_types.proto", &protobuf_RegisterTypes);
  Role::default_instance_ = new Role();
  RoleState::default_instance_ = new RoleState();
  Role::default_instance_->InitAsDefaultInstance();
  RoleState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2frole_5ftypes_2eproto);
}

}
}
