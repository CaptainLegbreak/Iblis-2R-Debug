// iblis: std:c++17
// classic::protocol::external::v1::cs_report::ReportPlayerRequest::set_field4, as protoc writes it in cs_report.pb.h.
#define IBLIS_KEPT_ReportPlayerRequest_set_field4
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/cs_report.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143E01C90
void classic::protocol::external::v1::cs_report::ReportPlayerRequest::set_field4(::classic::protocol::external::v1::cs_report::ReportSource value) {
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\cs_report.pb.h"
  assert(::classic::protocol::external::v1::cs_report::ReportSource_IsValid(value));
  set_has_field4();
  field4_ = value;
  // @@protoc_insertion_point(field_set:classic.protocol.external.v1.cs_report.ReportPlayerRequest.field4)
}
