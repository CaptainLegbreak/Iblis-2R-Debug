// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto, as protoc writes it in block_list_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/block_list_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/block_list_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace block_list {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* BlockedPlayer_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockedPlayer_reflection_ = NULL;
const ::google::protobuf::Descriptor* BlockPlayerOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockPlayerOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnblockPlayerOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnblockPlayerOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnblockPlayerAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnblockPlayerAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* BlockListState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockListState_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BlockedPlayer_descriptor_, &BlockedPlayer::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BlockPlayerOptions_descriptor_, &BlockPlayerOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnblockPlayerOptions_descriptor_, &UnblockPlayerOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnblockPlayerAssignment_descriptor_, &UnblockPlayerAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BlockListState_descriptor_, &BlockListState::default_instance());
}

}  // namespace

// 0x0000000144CBC900
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n6bgs/low/pb/client/api/client/v1/block_"
    "list_types.proto\022!bgs.protocol.block_lis"
    "t.v1.client\032!bgs/low/pb/client/rpc_types"
    ".proto\"k\n\rBlockedPlayer\022\n\n\002id\030\001 \001(\004\022\032\n\nb"
    "attle_tag\030\002 \001(\tB\006\202\371+\002\010\001\022\030\n\020creation_time"
    "_us\030\004 \001(\004\022\030\n\020modified_time_us\030\005 \001(\004\"2\n\022B"
    "lockPlayerOptions\022\034\n\naccount_id\030\001 \001(\004B\010\212"
    "\371+\004\022\002\020\000\"4\n\024UnblockPlayerOptions\022\034\n\naccou"
    "nt_id\030\001 \001(\004B\010\212\371+\004\022\002\020\000\"%\n\027UnblockPlayerAs"
    "signment\022\n\n\002id\030\001 \001(\004\"R\n\016BlockListState\022@"
    "\n\006player\030\001 \003(\01320.bgs.protocol.block_list"
    ".v1.client.BlockedPlayer", 464);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/block_list_types.proto", &protobuf_RegisterTypes);
  BlockedPlayer::default_instance_ = new BlockedPlayer();
  BlockPlayerOptions::default_instance_ = new BlockPlayerOptions();
  UnblockPlayerOptions::default_instance_ = new UnblockPlayerOptions();
  UnblockPlayerAssignment::default_instance_ = new UnblockPlayerAssignment();
  BlockListState::default_instance_ = new BlockListState();
  BlockedPlayer::default_instance_->InitAsDefaultInstance();
  BlockPlayerOptions::default_instance_->InitAsDefaultInstance();
  UnblockPlayerOptions::default_instance_->InitAsDefaultInstance();
  UnblockPlayerAssignment::default_instance_->InitAsDefaultInstance();
  BlockListState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto);
}

}
}
}
}
}
