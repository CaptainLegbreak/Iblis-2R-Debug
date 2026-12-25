// iblis: std:c++17
// classic::protocol::v1::leaderboard::SetSeasonInfoRequest::MergeFrom, as protoc writes it in leaderboard.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace leaderboard { class SeasonInfo; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::leaderboard::SeasonInfo>::MergeFrom(const RepeatedPtrField< ::classic::protocol::v1::leaderboard::SeasonInfo>& other);   // 0x00000001453DA360
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/leaderboard.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453D6850
void classic::protocol::v1::leaderboard::SetSeasonInfoRequest::MergeFrom(const SetSeasonInfoRequest& from) {
#line 1930 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\leaderboard.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field1_.MergeFrom(from.field1_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_field2()) {
      set_field2(from.field2());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
