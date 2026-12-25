// iblis: std:c++17
// bgs::protocol::Invitation::IsInitialized, as protoc wrote it in invitation_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/invitation_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/invitation_types.ltcg.h"

// 0x0000000144EB95F0
bool bgs::protocol::Invitation::IsInitialized() const {
  if ((_has_bits_[0] & 0x00000007) != 0x00000007) return false;

  if (has_inviter_identity()) {
    if (!this->inviter_identity().IsInitialized()) return false;
  }
  if (has_invitee_identity()) {
    if (!this->invitee_identity().IsInitialized()) return false;
  }

  if (!_extensions_.IsInitialized()) return false;  return true;
}
