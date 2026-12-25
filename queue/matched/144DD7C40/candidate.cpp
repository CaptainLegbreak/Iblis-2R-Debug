// iblis: std:c++17
// bgs::protocol::friends::v2::client::GetReceivedInvitationsResponse::MergeFrom, as protoc wrote it in friends_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { class ReceivedInvitation; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::friends::v2::client::ReceivedInvitation>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::friends::v2::client::ReceivedInvitation>& other);   // 0x0000000144DE7860
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/friends_service.ltcg.h"

// 0x0000000144DD7C40
void bgs::protocol::friends::v2::client::GetReceivedInvitationsResponse::MergeFrom(const GetReceivedInvitationsResponse& from) {
#line 1907 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  invitations_.MergeFrom(from.invitations_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_continuation()) {
      set_continuation(from.continuation());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
