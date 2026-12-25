// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::mutable_float_, as protoc wrote it in field_options.pb.cc.
#define IBLIS_KEPT_RepeatedFieldRestriction_float_
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E96DB0
::bgs::protocol::FloatFieldRestriction* bgs::protocol::RepeatedFieldRestriction::mutable_float_() {
  if (!has_float_()) {
    clear_type();
    set_has_float_();
    type_.float__ = new ::bgs::protocol::FloatFieldRestriction;
  }
  return type_.float__;
}
