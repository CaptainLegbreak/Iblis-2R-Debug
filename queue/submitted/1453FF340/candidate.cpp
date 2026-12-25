// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameCreateRequest::MergeFrom, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { class GameSiteLatency; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameSiteLatency>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameSiteLatency>& other);   // 0x0000000145415410
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { class GameAttribute; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameAttribute>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameAttribute>& other);   // 0x0000000145415380
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453FF340
void classic::protocol::external::v1::game_management::GameCreateRequest::MergeFrom(const GameCreateRequest& from) {
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_management.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field4_.MergeFrom(from.field4_);
  field7_.MergeFrom(from.field7_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
    }
    if (from.has_field6()) {
      set_field6(from.field6());
    }
    if (from.has_field9()) {
      set_field9(from.field9());
    }
    if (from.has_field10()) {
      set_field10(from.field10());
    }
    if (from.has_field11()) {
      set_field11(from.field11());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_field12()) {
      set_field12(from.field12());
    }
    if (from.has_field13()) {
      set_field13(from.field13());
    }
    if (from.has_field14()) {
      set_field14(from.field14());
    }
    if (from.has_field15()) {
      set_field15(from.field15());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
