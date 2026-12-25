// iblis: std:c++17
// bgs::protocol::block_list::v1::client::BlockListState::MergeFrom, as protoc wrote it in block_list_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/block_list_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::block_list::v1::client::BlockedPlayer> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144CC1E80
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144CC0430
void bgs::protocol::block_list::v1::client::BlockListState::MergeFrom(const BlockListState& from) {
#line 1432 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  player_.MergeFrom(from.player_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
