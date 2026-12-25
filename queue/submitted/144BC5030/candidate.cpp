// iblis: std:c++17
// bgs::protocol::presence::v1::ChannelState::MergeFrom, as protoc wrote it in presence_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/presence_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014483A520 instance:GenericTypeHandler<bgs::protocol::presence::v1::FieldOperation>::New

// 0x0000000144BC7330 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::presence::v1::FieldOperation>::TypeHandler>

// 0x0000000144BC5030
void bgs::protocol::presence::v1::ChannelState::MergeFrom(const ChannelState& from) {
#line 2043 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field_operation_.MergeFrom(from.field_operation_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_entity_id()) {
      mutable_entity_id()->::bgs::protocol::EntityId::MergeFrom(from.entity_id());
    }
    if (from.has_healing()) {
      set_healing(from.healing());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
