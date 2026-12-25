// iblis: std:c++17
// classic::protocol::v1::lobby::LobbyInfo::MergeFrom, as protoc writes it in lobby.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace lobby { class LobbyAttribute; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::lobby::LobbyAttribute>::MergeFrom(const RepeatedPtrField< ::classic::protocol::v1::lobby::LobbyAttribute>& other);   // 0x00000001455A74F0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace lobby { class LobbyMember; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::lobby::LobbyMember>::MergeFrom(const RepeatedPtrField< ::classic::protocol::v1::lobby::LobbyMember>& other);   // 0x00000001455A7520
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014559F120
void classic::protocol::v1::lobby::LobbyInfo::MergeFrom(const LobbyInfo& from) {
#line 3690 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\lobby.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field2_.MergeFrom(from.field2_);
  field3_.MergeFrom(from.field3_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field4()) {
      set_field4(from.field4());
    }
    if (from.has_field5()) {
      set_field5(from.field5());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
