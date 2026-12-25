// iblis: std:c++17
// classic::protocol::v1::game_proxy::UDPPacket::SerializeWithCachedSizes, as protoc writes it in game_proxy.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_proxy.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145566050
void classic::protocol::v1::game_proxy::UDPPacket::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.v1.game_proxy.UDPPacket)
  // optional .classic.protocol.v1.game_proxy.UDPType field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteEnum(
      1, this->field1(), output);
  }

  // optional bytes field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteBytesMaybeAliased(
      2, this->field2(), output);
  }

  // optional uint32 field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(3, this->field3(), output);
  }

  // optional uint32 field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(4, this->field4(), output);
  }

  // optional uint64 field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(5, this->field5(), output);
  }

  // optional uint64 field9 = 9;
  if (has_field9()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(9, this->field9(), output);
  }

  // optional .classic.protocol.v1.game_proxy.AddressInfo field11 = 11;
  if (has_field11()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      11, this->field11(), output);
  }

  // optional .classic.protocol.v1.game_proxy.UDPType field12 = 12;
  if (has_field12()) {
    ::google::protobuf::internal::WireFormatLite::WriteEnum(
      12, this->field12(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.v1.game_proxy.UDPPacket)
}
