// iblis: std:c++17
// classic::protocol::v1::d2r_connection::LoginRequest::MergeFrom, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::MergeFrom(const RepeatedPtrField< ::String_1400357E0>& other);   // 0x0000000143C22C40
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

// 0x00000001453EE6B0
void classic::protocol::v1::d2r_connection::LoginRequest::MergeFrom(const LoginRequest& from) {
#line 5141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\d2r_connection.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field1_.MergeFrom(from.field1_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
    }
    if (from.has_field4()) {
      set_field4(from.field4());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
