// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationTarget::mutable_battle_tag, as protoc writes it in friends_types.pb.cc.
#define IBLIS_KEPT_SendInvitationTarget_mutable_battle_tag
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

// 0x0000000144C72460
::google::protobuf::string* bgs::protocol::friends::v2::client::SendInvitationTarget::mutable_battle_tag() {
  if (!has_battle_tag()) {
    clear_type();
    set_has_battle_tag();
    type_.battle_tag_ = new ::google::protobuf::string;
  }
  return type_.battle_tag_;
}
