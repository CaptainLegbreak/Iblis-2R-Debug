// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameListResponse::MergeFrom, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { class GameListInfo; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameListInfo>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameListInfo>& other);   // 0x00000001454153E0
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

// 0x0000000145406D60
void classic::protocol::external::v1::game_management::GameListResponse::MergeFrom(const GameListResponse& from) {
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_management.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field3_.MergeFrom(from.field3_);
  mutable_unknown_fields()->append(from.unknown_fields());
}
