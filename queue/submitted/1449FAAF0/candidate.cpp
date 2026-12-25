// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationTarget::has_phone_number, as protoc writes it in friends_types.pb.cc.
#define IBLIS_KEPT_SendInvitationTarget_has_phone_number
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

// 0x00000001449FAAF0
bool bgs::protocol::friends::v2::client::SendInvitationTarget::has_phone_number() const {
  return type_case() == kPhoneNumber;
}
