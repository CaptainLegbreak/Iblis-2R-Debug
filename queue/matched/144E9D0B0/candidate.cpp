// iblis: std:c++17
// bgs::protocol::channel::v1::ListChannelsOptions::SerializeWithCachedSizesToArray, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E9D0B0
::google::protobuf::uint8* bgs::protocol::channel::v1::ListChannelsOptions::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.channel.v1.ListChannelsOptions)
  // optional uint32 start_index = 1 [default = 0];
  if (has_start_index()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(1, this->start_index(), target);
  }

  // optional uint32 max_results = 2 [default = 16];
  if (has_max_results()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(2, this->max_results(), target);
  }

  // optional string name = 3;
  if (has_name()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        3, this->name(), target);
  }

  // optional fixed32 program = 4;
  if (has_program()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(4, this->program(), target);
  }

  // optional fixed32 locale = 5;
  if (has_locale()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(5, this->locale(), target);
  }

  // optional uint32 capacity_full = 6;
  if (has_capacity_full()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(6, this->capacity_full(), target);
  }

  // required .bgs.protocol.AttributeFilter attribute_filter = 7;
  if (has_attribute_filter()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        7, this->attribute_filter(), target);
  }

  // optional string channel_type = 8;
  if (has_channel_type()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        8, this->channel_type(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.channel.v1.ListChannelsOptions)
  return target;
}
