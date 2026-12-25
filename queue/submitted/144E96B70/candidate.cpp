// iblis: std:c++17
// bgs::protocol::FieldRestriction::mutable_entity_id, as protoc wrote it in field_options.pb.cc.
#define IBLIS_KEPT_FieldRestriction_entity_id
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E96B70
::bgs::protocol::EntityIdRestriction* bgs::protocol::FieldRestriction::mutable_entity_id() {
  if (!has_entity_id()) {
    clear_type();
    set_has_entity_id();
    type_.entity_id_ = new ::bgs::protocol::EntityIdRestriction;
  }
  return type_.entity_id_;
}
