// iblis: std:c++17
// bgs::protocol::Role::SharedCtor, as protoc wrote it in role_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/role_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/role_types.ltcg.h"

// 0x0000000144ED60C0
void bgs::protocol::Role::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  id_ = 0u;
  name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  required_ = false;
  unique_ = false;
  relegation_role_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
