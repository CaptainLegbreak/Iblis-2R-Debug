// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2finvitation_5ftypes_2eproto, as protoc writes it in invitation_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/invitation_types.pb.h"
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
#include "bgs/low/pb/client/invitation_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* Invitation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Invitation_reflection_ = NULL;
const ::google::protobuf::Descriptor* InvitationParams_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  InvitationParams_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* InvitationRemovedReason_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* SuggestionRemovedReason_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2finvitation_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Invitation_descriptor_, &Invitation::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    InvitationParams_descriptor_, &InvitationParams::default_instance());
}

}  // namespace

// 0x0000000144EB8500
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2finvitation_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\invitation_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\invitation_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n(bgs/low/pb/client/invitation_types.pro"
    "to\022\014bgs.protocol\032$bgs/low/pb/client/enti"
    "ty_types.proto\0327bgs/low/pb/client/global"
    "_extensions/field_options.proto\"\213\002\n\nInvi"
    "tation\022\n\n\002id\030\001 \002(\006\0220\n\020inviter_identity\030\002"
    " \002(\0132\026.bgs.protocol.Identity\0220\n\020invitee_"
    "identity\030\003 \002(\0132\026.bgs.protocol.Identity\022\034"
    "\n\014inviter_name\030\004 \001(\tB\006\202\371+\002\010\001\022\034\n\014invitee_"
    "name\030\005 \001(\tB\006\202\371+\002\010\001\022\032\n\022invitation_message"
    "\030\006 \001(\t\022\025\n\rcreation_time\030\007 \001(\004\022\027\n\017expirat"
    "ion_time\030\010 \001(\004*\005\010d\020\220N\"R\n\020InvitationParam"
    "s\022\036\n\022invitation_message\030\001 \001(\tB\002\030\001\022\027\n\017exp"
    "iration_time\030\002 \001(\004*\005\010d\020\220N*\206\002\n\027Invitation"
    "RemovedReason\022&\n\"INVITATION_REMOVED_REAS"
    "ON_ACCEPTED\020\000\022&\n\"INVITATION_REMOVED_REAS"
    "ON_DECLINED\020\001\022%\n!INVITATION_REMOVED_REAS"
    "ON_REVOKED\020\002\022%\n!INVITATION_REMOVED_REASO"
    "N_IGNORED\020\003\022%\n!INVITATION_REMOVED_REASON"
    "_EXPIRED\020\004\022&\n\"INVITATION_REMOVED_REASON_"
    "CANCELED\020\005*\270\001\n\027SuggestionRemovedReason\022&"
    "\n\"SUGGESTION_REMOVED_REASON_APPROVED\020\000\022&"
    "\n\"SUGGESTION_REMOVED_REASON_DECLINED\020\001\022%"
    "\n!SUGGESTION_REMOVED_REASON_EXPIRED\020\002\022&\n"
    "\"SUGGESTION_REMOVED_REASON_CANCELED\020\003B$\n"
    "\014bgs.protocolB\024InvitationTypesProto", 995);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/invitation_types.proto", &protobuf_RegisterTypes);
  Invitation::default_instance_ = new Invitation();
  InvitationParams::default_instance_ = new InvitationParams();
  Invitation::default_instance_->InitAsDefaultInstance();
  InvitationParams::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2finvitation_5ftypes_2eproto);
}

}
}
