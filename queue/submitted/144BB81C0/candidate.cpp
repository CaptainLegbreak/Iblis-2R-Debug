// bgs::protocol::channel::v2::Channel::mutable_role_set, as protoc wrote it in channel_types.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_DTOR __declspec(noinline)
#define IBLIS_LOCAL
#define IBLIS_KEPT_Channel_role_set
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::channel::ChannelRoleSet::ChannelRoleSet();   // 0x14002ee83
#endif

// 0x0000000144BB81C0
::bgs::protocol::channel::ChannelRoleSet* bgs::protocol::channel::v2::Channel::mutable_role_set() {
  set_has_role_set();
  if (role_set_ == NULL) role_set_ = new bgs::protocol::channel::ChannelRoleSet;
  return role_set_;
}
