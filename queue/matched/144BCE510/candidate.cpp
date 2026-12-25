// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksByPositionRangeResponse::Clear, as protoc wrote it in leaderboard_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::leaderboard::v1::client::Rank> ElementHandler;
template <> void RepeatedPtrFieldBase:: Clear<ElementHandler>();   // 0x0000000144BD6130
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144BCE510
void bgs::protocol::leaderboard::v1::client::GetRanksByPositionRangeResponse::Clear() {
  total_count_ = GOOGLE_ULONGLONG(0);
  ranks_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
