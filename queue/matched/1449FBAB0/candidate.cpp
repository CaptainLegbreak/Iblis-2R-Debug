// bgs.protocol.friends.v2.client.UpdateFriendStateRequest::options, as protoc wrote it
#define IBLIS_KEPT_UpdateFriendStateRequest_options
#include "bgs/low/pb/client/api/client/v2/friends_service.pb.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::friends::v2::client::UpdateFriendStateOptions::UpdateFriendStateOptions();   // 0x0000000144C69B00
#endif

// 0x00000001449FBAB0
::bgs::protocol::friends::v2::client::UpdateFriendStateOptions* bgs::protocol::friends::v2::client::UpdateFriendStateRequest::mutable_options() {
  set_has_options();
  if (options_ == NULL) options_ = new ::bgs::protocol::friends::v2::client::UpdateFriendStateOptions;
  return options_;
}
