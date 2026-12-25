// iblis: std:c++17
// classic::protocol::local::v1::player::PlayerInfo::MergeFrom, as protoc writes it in player.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace local { namespace v1 { namespace player { class Attribute; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::local::v1::player::Attribute>::MergeFrom(const RepeatedPtrField< ::classic::protocol::local::v1::player::Attribute>& other);   // 0x000000014584C160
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

// 0x0000000145847B00
void classic::protocol::local::v1::player::PlayerInfo::MergeFrom(const PlayerInfo& from) {
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_local\\rpc_local\\v1\\player.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field3_.MergeFrom(from.field3_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
