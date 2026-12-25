// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5ftypes_2eproto, as protoc writes it in leaderboard_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace leaderboard {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* Score_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Score_reflection_ = NULL;
const ::google::protobuf::Descriptor* Rank_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Rank_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Score_descriptor_, &Score::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Rank_descriptor_, &Rank::default_instance());
}

}  // namespace

// 0x0000000144C8DAA0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::account::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n7bgs/low/pb/client/api/client/v1/leader"
    "board_types.proto\022\"bgs.protocol.leaderbo"
    "ard.v1.client\0323bgs/low/pb/client/api/cli"
    "ent/v2/account_types.proto\032!bgs/low/pb/c"
    "lient/rpc_types.proto\"2\n\005Score\022\032\n\004type\030\001"
    " \001(\tB\014\212\371+\010\"\006\n\004\010\001\020(\022\r\n\005value\030\002 \001(\001\"\206\002\n\004Ra"
    "nk\022/\n\004user\030\001 \001(\0132!.bgs.protocol.account."
    "v2.Identity\022\026\n\016leaderboard_id\030\002 \001(\t\022\021\n\te"
    "ntity_id\030\003 \001(\t\022\032\n\nbattle_tag\030\004 \001(\tB\006\202\371+\002"
    "\010\001\022\030\n\020creation_time_ms\030\005 \001(\004\022\020\n\010position"
    "\030\006 \001(\004\0228\n\005score\030\007 \001(\0132).bgs.protocol.lea"
    "derboard.v1.client.Score\022\017\n\007payload\030\010 \001("
    "\014\022\017\n\007version\030\t \001(\004", 498);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/leaderboard_types.proto", &protobuf_RegisterTypes);
  Score::default_instance_ = new Score();
  Rank::default_instance_ = new Rank();
  Score::default_instance_->InitAsDefaultInstance();
  Rank::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5ftypes_2eproto);
}

}
}
}
}
}
