// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5flistener_2eproto, as protoc writes it in block_list_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/block_list_listener.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/block_list_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace block_list {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* BlockedPlayerAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockedPlayerAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* BlockedPlayerRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockedPlayerRemovedNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BlockedPlayerAddedNotification_descriptor_, &BlockedPlayerAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BlockedPlayerRemovedNotification_descriptor_, &BlockedPlayerRemovedNotification::default_instance());
}

}  // namespace

// 0x0000000144EC9870
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::block_list::v1::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n9bgs/low/pb/client/api/client/v1/block_"
    "list_listener.proto\022!bgs.protocol.block_"
    "list.v1.client\0326bgs/low/pb/client/api/cl"
    "ient/v1/block_list_types.proto\032!bgs/low/"
    "pb/client/rpc_types.proto\"|\n\036BlockedPlay"
    "erAddedNotification\022\030\n\020agent_account_id\030"
    "\001 \001(\004\022@\n\006player\030\002 \003(\01320.bgs.protocol.blo"
    "ck_list.v1.client.BlockedPlayer\"\210\001\n Bloc"
    "kedPlayerRemovedNotification\022\030\n\020agent_ac"
    "count_id\030\001 \001(\004\022J\n\006player\030\002 \003(\0132:.bgs.pro"
    "tocol.block_list.v1.client.UnblockPlayer"
    "Assignment2\342\002\n\021BlockListListener\022|\n\024OnBl"
    "ockedPlayerAdded\022A.bgs.protocol.block_li"
    "st.v1.client.BlockedPlayerAddedNotificat"
    "ion\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\001\022\200"
    "\001\n\026OnBlockedPlayerRemoved\022C.bgs.protocol"
    ".block_list.v1.client.BlockedPlayerRemov"
    "edNotification\032\031.bgs.protocol.NO_RESPONS"
    "E\"\006\202\371+\002\010\002\032L\202\371+6\n4bnet.protocol.block_lis"
    "t.v1.client.BlockListListener\202\371+\0028\001\212\371+\002\010"
    "\001\212\371+\002\030\001", 807);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/block_list_listener.proto", &protobuf_RegisterTypes);
  BlockedPlayerAddedNotification::default_instance_ = new BlockedPlayerAddedNotification();
  BlockedPlayerRemovedNotification::default_instance_ = new BlockedPlayerRemovedNotification();
  BlockedPlayerAddedNotification::default_instance_->InitAsDefaultInstance();
  BlockedPlayerRemovedNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5flistener_2eproto);
}

}
}
}
}
}
