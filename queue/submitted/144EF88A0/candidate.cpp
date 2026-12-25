// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fchallenge_5fservice_2eproto, as protoc writes it in challenge_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/challenge_service.pb.h"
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
#include "bgs/low/pb/client/challenge_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace challenge {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* ChallengeExternalRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChallengeExternalRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChallengeExternalResult_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChallengeExternalResult_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fchallenge_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChallengeExternalRequest_descriptor_, &ChallengeExternalRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChallengeExternalResult_descriptor_, &ChallengeExternalResult::default_instance());
}

}  // namespace

// 0x0000000144EF88A0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fchallenge_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\challenge_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\challenge_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n)bgs/low/pb/client/challenge_service.pr"
    "oto\022\031bgs.protocol.challenge.v1\032!bgs/low/"
    "pb/client/rpc_types.proto\"X\n\030ChallengeEx"
    "ternalRequest\022\025\n\rrequest_token\030\001 \001(\t\022\024\n\014"
    "payload_type\030\002 \001(\t\022\017\n\007payload\030\003 \001(\014\"F\n\027C"
    "hallengeExternalResult\022\025\n\rrequest_token\030"
    "\001 \001(\t\022\024\n\006passed\030\002 \001(\010:\004true2\261\002\n\021Challeng"
    "eListener\022m\n\023OnExternalChallenge\0223.bgs.p"
    "rotocol.challenge.v1.ChallengeExternalRe"
    "quest\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\003"
    "\022r\n\031OnExternalChallengeResult\0222.bgs.prot"
    "ocol.challenge.v1.ChallengeExternalResul"
    "t\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\004\0329\202\371"
    "+)\n\'bnet.protocol.challenge.ChallengeNot"
    "ify\202\371+\0028\001\212\371+\002\010\001B\003\200\001\000", 580);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/challenge_service.proto", &protobuf_RegisterTypes);
  ChallengeExternalRequest::default_instance_ = new ChallengeExternalRequest();
  ChallengeExternalResult::default_instance_ = new ChallengeExternalResult();
  ChallengeExternalRequest::default_instance_->InitAsDefaultInstance();
  ChallengeExternalResult::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fchallenge_5fservice_2eproto);
}

}
}
}
}
