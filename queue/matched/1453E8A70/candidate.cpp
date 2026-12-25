// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionResponse::MergeFrom, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace d2r_connection { class FlagInfo; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::d2r_connection::FlagInfo>::MergeFrom(const RepeatedPtrField< ::classic::protocol::v1::d2r_connection::FlagInfo>& other);   // 0x00000001453F6600
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace d2r_connection { class UnackedConsumable; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::d2r_connection::UnackedConsumable>::MergeFrom(const RepeatedPtrField< ::classic::protocol::v1::d2r_connection::UnackedConsumable>& other);   // 0x00000001453F6660
}  // namespace protobuf
}  // namespace google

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

// 0x00000001453E8A70
void classic::protocol::v1::d2r_connection::AuthSessionResponse::MergeFrom(const AuthSessionResponse& from) {
#line 3217 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\d2r_connection.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field1_.MergeFrom(from.field1_);
  field12_.MergeFrom(from.field12_);
  field13_.MergeFrom(from.field13_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_field3()) {
      set_field3(from.field3());
    }
    if (from.has_field4()) {
      set_field4(from.field4());
    }
    if (from.has_field5()) {
      set_field5(from.field5());
    }
    if (from.has_field6()) {
      set_field6(from.field6());
    }
    if (from.has_field7()) {
      mutable_field7()->::classic::protocol::v1::d2r_connection::OnlineStats::MergeFrom(from.field7());
    }
    if (from.has_field8()) {
      set_field8(from.field8());
    }
    if (from.has_field9()) {
      set_field9(from.field9());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_field10()) {
      set_field10(from.field10());
    }
    if (from.has_field11()) {
      set_field11(from.field11());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
