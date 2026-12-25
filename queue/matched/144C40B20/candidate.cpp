// bgs::protocol::channel::v2::MemberAttributeChangedNotification::mutable_assignment, as protoc wrote it in channel_service.pb.h
#define IBLIS_KEPT_MemberAttributeChangedNotification_assignment
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C40B20
::bgs::protocol::channel::v2::AttributeAssignment* bgs::protocol::channel::v2::MemberAttributeChangedNotification::mutable_assignment() {
  set_has_assignment();
  if (assignment_ == NULL) assignment_ = new ::bgs::protocol::channel::v2::AttributeAssignment;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.MemberAttributeChangedNotification.assignment)
  return assignment_;
}
