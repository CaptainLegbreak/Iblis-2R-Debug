// bgs::protocol::Variant::mutable_entity_id_value, as protoc wrote it in attribute_types.pb.h
#define IBLIS_KEPT_Variant_entity_id_value
#include "bgs/low/pb/client/attribute_types.pb.h"
#include "bgs/low/pb/client/entity_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144AA4520
::bgs::protocol::EntityId* bgs::protocol::Variant::mutable_entity_id_value() {
  set_has_entity_id_value();
  if (entity_id_value_ == NULL) entity_id_value_ = new ::bgs::protocol::EntityId;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.Variant.entity_id_value)
  return entity_id_value_;
}
