// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::SharedDtor, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E8B6A0
void bgs::protocol::RepeatedFieldRestriction::SharedDtor() {
  if (has_type()) {
    clear_type();   // 0x0000000144E8B7B0
  }
  if (this != default_instance_) {
    delete size_;
  }
}
