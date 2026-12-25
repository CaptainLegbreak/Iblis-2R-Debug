// iblis: std:c++17
// bgs::protocol::channel::v2::membership::ReceivedInvitationRemovedNotification::set_reason, as protoc writes it in channel_membership_service.pb.cc.
#define IBLIS_KEPT_ReceivedInvitationRemovedNotification_set_reason
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.ltcg.h"

// 0x0000000144C506F0
void bgs::protocol::channel::v2::membership::ReceivedInvitationRemovedNotification::set_reason(::bgs::protocol::InvitationRemovedReason value) {
#line 1664 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\api\\client\\v2\\channel_membership_service.pb.h"
  assert(::bgs::protocol::InvitationRemovedReason_IsValid(value));
  set_has_reason();
  reason_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.channel.v2.membership.ReceivedInvitationRemovedNotification.reason)
}
