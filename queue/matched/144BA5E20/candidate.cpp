// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelSlot::SerializeWithCachedSizes, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA5E20
void bgs::protocol::channel::v2::ChannelSlot::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:bgs.protocol.channel.v2.ChannelSlot)
  // optional bool reserved = 1;
  if (has_reserved()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(1, this->reserved(), output);
  }

  // optional bool rejoin = 2;
  if (has_rejoin()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(2, this->rejoin(), output);
  }

  if (!unknown_fields().empty()) {
    ::google::protobuf::internal::WireFormat::SerializeUnknownFields(
        unknown_fields(), output);
  }
  // @@protoc_insertion_point(serialize_end:bgs.protocol.channel.v2.ChannelSlot)
}
