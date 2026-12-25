// iblis: std:c++17
// classic::protocol::external::v1::limited_time_event::SetLimitedTimeEventStatusRequest::mutable_field1, as protoc writes it in limited_time_event.pb.h.
#define IBLIS_KEPT_SetLimitedTimeEventStatusRequest_mutable_field1
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453FCCC0
::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventStatus* classic::protocol::external::v1::limited_time_event::SetLimitedTimeEventStatusRequest::mutable_field1() {
  set_has_field1();
  if (field1_ == NULL) field1_ = new ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventStatus;
  // @@protoc_insertion_point(field_mutable:classic.protocol.external.v1.limited_time_event.SetLimitedTimeEventStatusRequest.field1)
  return field1_;
}
