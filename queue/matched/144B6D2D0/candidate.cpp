// iblis: std:c++17
// bgs::protocol::account::v1::AccountPrivacySetting::SharedCtor, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B6D2D0
void bgs::protocol::account::v1::AccountPrivacySetting::SharedCtor() {
  _cached_size_ = 0;
  is_using_rid_ = false;
  is_visible_for_view_friends_ = false;
  is_hidden_from_friend_finder_ = false;
  only_allow_friend_whispers_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
