// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationTarget::InitAsDefaultInstance, as protoc writes it in friends_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/friends_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace friends {
namespace v2 {
namespace client {

namespace {

struct SendInvitationTargetOneofInstance {
  ::google::protobuf::uint64 account_id_;
  const ::google::protobuf::string* email_;
  const ::google::protobuf::string* battle_tag_;
  const ::google::protobuf::string* phone_number_;
}* SendInvitationTarget_default_oneof_instance_ = NULL;

}  // namespace

// 0x0000000144C63380
void SendInvitationTarget::InitAsDefaultInstance() {
  SendInvitationTarget_default_oneof_instance_->account_id_ = GOOGLE_ULONGLONG(0);
  SendInvitationTarget_default_oneof_instance_->email_ = &::google::protobuf::internal::GetEmptyStringAlreadyInited();
  SendInvitationTarget_default_oneof_instance_->battle_tag_ = &::google::protobuf::internal::GetEmptyStringAlreadyInited();
  SendInvitationTarget_default_oneof_instance_->phone_number_ = &::google::protobuf::internal::GetEmptyStringAlreadyInited();
}

}
}
}
}
}
