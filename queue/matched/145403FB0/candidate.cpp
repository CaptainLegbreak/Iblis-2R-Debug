// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameListRequest::MergeFrom, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { class GameSiteLatency; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameSiteLatency>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameSiteLatency>& other);   // 0x0000000145415410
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

// 0x0000000145403FB0
void classic::protocol::external::v1::game_management::GameListRequest::MergeFrom(const GameListRequest& from) {
#line 3039 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_management.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field9_.MergeFrom(from.field9_);
  field10_.MergeFrom(from.field10_);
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
    if (from.has_field6()) {
      set_field6(from.field6());
    }
    if (from.has_field7()) {
      set_field7(from.field7());
    }
    if (from.has_field8()) {
      set_field8(from.field8());
    }
  }
  if (from._has_bits_[10 / 32] & (0xffu << (10 % 32))) {
    if (from.has_field11()) {
      set_field11(from.field11());
    }
    if (from.has_field12()) {
      set_field12(from.field12());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
