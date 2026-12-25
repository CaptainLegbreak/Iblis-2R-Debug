// iblis: std:c++17
// classic::protocol::local::v1::player::LobbyInfo::MergeFrom, as protoc writes it in player.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace local { namespace v1 { namespace player { class Attribute; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::local::v1::player::Attribute>::MergeFrom(const RepeatedPtrField< ::classic::protocol::local::v1::player::Attribute>& other);   // 0x000000014584C160
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace local { namespace v1 { namespace player { class PlayerInfo; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::local::v1::player::PlayerInfo>::MergeFrom(const RepeatedPtrField< ::classic::protocol::local::v1::player::PlayerInfo>& other);   // 0x000000014584C190
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_local/v1/player.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001458485F0
void classic::protocol::local::v1::player::LobbyInfo::MergeFrom(const LobbyInfo& from) {
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_local\\rpc_local\\v1\\player.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field6_.MergeFrom(from.field6_);
  field7_.MergeFrom(from.field7_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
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
