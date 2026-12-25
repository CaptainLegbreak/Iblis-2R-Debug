// iblis: std:c++17
// bgs::protocol::Invitation::Clear, as protoc wrote it in invitation_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/invitation_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/invitation_types.ltcg.h"

// 0x0000000144EB9450
void bgs::protocol::Invitation::Clear() {
  _extensions_.Clear();
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<Invitation*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(creation_time_, expiration_time_);
    id_ = GOOGLE_ULONGLONG(0);
    if (has_inviter_identity()) {
      if (inviter_identity_ != NULL) inviter_identity_->::bgs::protocol::Identity::Clear();
    }
    if (has_invitee_identity()) {
      if (invitee_identity_ != NULL) invitee_identity_->::bgs::protocol::Identity::Clear();
    }
    if (has_inviter_name()) {
      if (inviter_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        inviter_name_->clear();
      }
    }
    if (has_invitee_name()) {
      if (invitee_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        invitee_name_->clear();
      }
    }
    if (has_invitation_message()) {
      if (invitation_message_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        invitation_message_->clear();
      }
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
