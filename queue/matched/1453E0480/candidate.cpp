// iblis: std:c++17
// classic::protocol::external::v1::terror_zones::TerrorZonesMessageRequest::mutable_field6, as protoc writes it in terror_zones.pb.h.
#define IBLIS_KEPT_TerrorZonesMessageRequest_mutable_field6
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/terror_zones.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E0480
::classic::protocol::external::v1::terror_zones::TerrorZonesEnabledPerGameMode* classic::protocol::external::v1::terror_zones::TerrorZonesMessageRequest::mutable_field6() {
  set_has_field6();
  if (field6_ == NULL) field6_ = new ::classic::protocol::external::v1::terror_zones::TerrorZonesEnabledPerGameMode;
  // @@protoc_insertion_point(field_mutable:classic.protocol.external.v1.terror_zones.TerrorZonesMessageRequest.field6)
  return field6_;
}
