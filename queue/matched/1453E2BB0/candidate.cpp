// iblis: std:c++17
// classic::protocol::v1::d2r_connection::OfflineCookies::MergeFrom, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace d2r_connection { class OfflineCookie; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::d2r_connection::OfflineCookie>::MergeFrom(const RepeatedPtrField< ::classic::protocol::v1::d2r_connection::OfflineCookie>& other);   // 0x00000001453F6630
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E2BB0
void classic::protocol::v1::d2r_connection::OfflineCookies::MergeFrom(const OfflineCookies& from) {
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\d2r_connection.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field5_.MergeFrom(from.field5_);
  mutable_unknown_fields()->append(from.unknown_fields());
}
