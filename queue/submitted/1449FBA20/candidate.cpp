// bgs.protocol.friends.v2.client.SendInvitationRequest::options, as protoc wrote it
#define IBLIS_KEPT_SendInvitationRequest_options
#include "bgs/low/pb/client/api/client/v2/friends_service.pb.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::friends::v2::client::SendInvitationOptions::SendInvitationOptions();   // 0x0000000144C633F0
#endif

// 0x00000001449FBA20
::bgs::protocol::friends::v2::client::SendInvitationOptions* bgs::protocol::friends::v2::client::SendInvitationRequest::mutable_options() {
  set_has_options();
  if (options_ == NULL) options_ = new ::bgs::protocol::friends::v2::client::SendInvitationOptions;
  return options_;
}
