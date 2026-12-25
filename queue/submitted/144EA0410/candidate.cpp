// iblis: std:c++17
// bgs::protocol::channel::v1::ChannelState::SerializeWithCachedSizes, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144EA0410
void bgs::protocol::channel::v1::ChannelState::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:bgs.protocol.channel.v1.ChannelState)
  // optional uint32 max_members = 1;
  if (has_max_members()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(1, this->max_members(), output);
  }

  // optional uint32 min_members = 2;
  if (has_min_members()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(2, this->min_members(), output);
  }

  // repeated .bgs.protocol.Attribute attribute = 3;
  for (int i = 0; i < this->attribute_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray(
      3, this->attribute(i), output);
  }

  // repeated .bgs.protocol.Invitation invitation = 4;
  for (int i = 0; i < this->invitation_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessageMaybeToArray(
      4, this->invitation(i), output);
  }

  // optional uint32 reason = 6;
  if (has_reason()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(6, this->reason(), output);
  }

  // optional .bgs.protocol.channel.v1.ChannelState.PrivacyLevel privacy_level = 7 [default = PRIVACY_LEVEL_OPEN];
  if (has_privacy_level()) {
    ::google::protobuf::internal::WireFormatLite::WriteEnum(
      7, this->privacy_level(), output);
  }

  // optional string name = 8;
  if (has_name()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      8, this->name(), output);
  }

  // optional string channel_type = 10 [default = "default"];
  if (has_channel_type()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      10, this->channel_type(), output);
  }

  // optional fixed32 program = 11;
  if (has_program()) {
    ::google::protobuf::internal::WireFormatLite::WriteFixed32(11, this->program(), output);
  }

  // optional bool subscribe_to_presence = 13 [default = true];
  if (has_subscribe_to_presence()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(13, this->subscribe_to_presence(), output);
  }

  // Extension range [100, 10000)
  _extensions_.SerializeWithCachedSizes(
      100, 10000, output);

  if (!unknown_fields().empty()) {
    ::google::protobuf::internal::WireFormat::SerializeUnknownFields(
        unknown_fields(), output);
  }
  // @@protoc_insertion_point(serialize_end:bgs.protocol.channel.v1.ChannelState)
}
