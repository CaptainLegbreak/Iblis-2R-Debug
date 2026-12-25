// iblis: std:c++17
// bgs::protocol::Role::Swap, as protoc wrote it in role_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/role_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/role_types.ltcg.h"

// 0x0000000144ED4A10
void bgs::protocol::Role::Swap(Role* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(name_, other->name_);
    privilege_.Swap(&other->privilege_);
    assignable_role_.Swap(&other->assignable_role_);
    std::swap(required_, other->required_);
    std::swap(unique_, other->unique_);
    std::swap(relegation_role_, other->relegation_role_);
    kickable_role_.Swap(&other->kickable_role_);
    removable_role_.Swap(&other->removable_role_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
