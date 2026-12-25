// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto, as protoc writes it in authentication_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/authentication_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace authentication {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* LogonOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonOptions_reflection_ = NULL;
struct LogonOptionsOneofInstance {
  const ::google::protobuf::string* email_;
  const ::google::protobuf::string* phone_number_;
}* LogonOptions_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* LogonRecord_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonRecord_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonQueueState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonQueueState_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonOptions_descriptor_, &LogonOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonRecord_descriptor_, &LogonRecord::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonQueueState_descriptor_, &LogonQueueState::default_instance());
}

}  // namespace

// 0x0000000144E689D0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::account::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5faccount_5fhandle_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n:bgs/low/pb/client/api/client/v2/authen"
    "tication_types.proto\022%bgs.protocol.authe"
    "ntication.v2.client\032!bgs/low/pb/client/r"
    "pc_types.proto\0329bgs/low/pb/client/api/cl"
    "ient/v2/game_account_handle.proto\"\252\001\n\014Lo"
    "gonOptions\022\022\n\nauth_token\030\001 \001(\014\022\022\n\nuser_a"
    "gent\030\002 \001(\t\022\021\n\tdevice_id\030\003 \001(\t\022\027\n\005email\030\n"
    " \001(\tB\006\202\371+\002\010\001H\000\022\036\n\014phone_number\030\013 \001(\tB\006\202\371"
    "+\002\010\001H\000\022\025\n\rauth_platform\030\014 \001(\tB\017\n\radditio"
    "nal_id\"\321\001\n\013LogonRecord\022\034\n\naccount_id\030\001 \001"
    "(\004B\010\212\371+\004\022\002\020\000\022@\n\014game_account\030\002 \003(\0132*.bgs"
    ".protocol.account.v2.GameAccountHandle\022\032"
    "\n\nbattle_tag\030\003 \001(\tB\006\202\371+\002\010\001\022\025\n\rgeoip_coun"
    "try\030\004 \001(\t\022\023\n\013session_key\030\005 \001(\014\022\032\n\022employ"
    "ee_only_mode\030\006 \001(\010\"g\n\017LogonQueueState\022\020\n"
    "\010position\030\001 \001(\r\022#\n\033estimated_queue_exit_"
    "time_s\030\002 \001(\004\022\035\n\025exit_time_deviation_s\030\003 "
    "\001(\004B\003\200\001\000", 688);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/authentication_types.proto", &protobuf_RegisterTypes);
  LogonOptions::default_instance_ = new LogonOptions();
  LogonOptions_default_oneof_instance_ = new LogonOptionsOneofInstance();
  LogonRecord::default_instance_ = new LogonRecord();
  LogonQueueState::default_instance_ = new LogonQueueState();
  LogonOptions::default_instance_->InitAsDefaultInstance();
  LogonRecord::default_instance_->InitAsDefaultInstance();
  LogonQueueState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto);
}

}
}
}
}
}
