// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectRequest::set_metering_level, as protoc writes it in connection_service.pb.cc.
#define IBLIS_KEPT_ConnectRequest_set_metering_level
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144A39AA0
void bgs::protocol::connection::v1::ConnectRequest::set_metering_level(::bgs::protocol::connection::v1::MeteringLevel value) {
#line 1634 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\connection_service.pb.h"
  assert(::bgs::protocol::connection::v1::MeteringLevel_IsValid(value));
  set_has_metering_level();
  metering_level_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.connection.v1.ConnectRequest.metering_level)
}
