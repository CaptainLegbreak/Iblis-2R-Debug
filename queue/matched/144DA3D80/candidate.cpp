// bgs::protocol::notification::v1::Notification::mutable_forwarding_identity, as protoc wrote it in notification_types.pb.h
#define IBLIS_DTOR __declspec(noinline)
#define IBLIS_KEPT_Notification_forwarding_identity
#include "bgs/low/pb/client/notification_types.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::Identity::Identity();   // 0x140069051
#endif

// 0x0000000144DA3D80
::bgs::protocol::account::v1::Identity* bgs::protocol::notification::v1::Notification::mutable_forwarding_identity() {
  set_has_forwarding_identity();
  if (forwarding_identity_ == NULL) forwarding_identity_ = new bgs::protocol::account::v1::Identity;
  return forwarding_identity_;
}
