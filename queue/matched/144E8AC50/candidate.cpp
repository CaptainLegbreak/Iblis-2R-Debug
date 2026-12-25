// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::Clear, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E8AC50
void bgs::protocol::RepeatedFieldRestriction::Clear() {
  if (_has_bits_[0 / 32] & 3) {
    if (has_size()) {
      if (size_ != NULL) size_->::bgs::protocol::UnsignedIntRange::Clear();
    }
    unique_ = false;
  }
  clear_type();   // 0x0000000144E8B7B0
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
