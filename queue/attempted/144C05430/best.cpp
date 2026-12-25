// iblis: std:c++17
// bgs::protocol::game_utilities::v2::client::GetAllValuesForAttributeResponse::MergeFrom, as protoc wrote it in game_utilities_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/game_utilities_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::v2::Variant> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144C06B10
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144C05430
void bgs::protocol::game_utilities::v2::client::GetAllValuesForAttributeResponse::MergeFrom(const GetAllValuesForAttributeResponse& from) {
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\game_utilities_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_value_.MergeFrom(from.attribute_value_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
