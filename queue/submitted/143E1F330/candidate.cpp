// iblis: std:c++17
// classic::protocol::external::v1::http_proxy::PerformRequest::set_field1, as protoc writes it in http_proxy.pb.h.
#define IBLIS_KEPT_PerformRequest_set_field1
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/http_proxy.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143E1F330
void classic::protocol::external::v1::http_proxy::PerformRequest::set_field1(::classic::protocol::external::v1::http_proxy::Method value) {
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\http_proxy.pb.h"
  assert(::classic::protocol::external::v1::http_proxy::Method_IsValid(value));
  set_has_field1();
  field1_ = value;
  // @@protoc_insertion_point(field_set:classic.protocol.external.v1.http_proxy.PerformRequest.field1)
}
