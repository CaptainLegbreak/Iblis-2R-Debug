// iblis: std:c++17
// classic::protocol::external::v1::generic_resource::ResourceData::field2, as protoc writes it in generic_resource.pb.h.
#define IBLIS_KEPT_ResourceData_field2
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/generic_resource.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143CC4960
const ::classic::protocol::external::v1::generic_resource::LocaleData& classic::protocol::external::v1::generic_resource::ResourceData::field2(int index) const {
  // @@protoc_insertion_point(field_get:classic.protocol.external.v1.generic_resource.ResourceData.field2)
  return field2_.Get(index);
}
