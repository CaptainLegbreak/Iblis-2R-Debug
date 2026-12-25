// iblis: std:c++17
// bgs::protocol::presence::v1::QueryResponse::MergeFrom, as protoc wrote it in presence_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::presence::v1::Field> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144CE08E0
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144CD9B20
void bgs::protocol::presence::v1::QueryResponse::MergeFrom(const QueryResponse& from) {
#line 1956 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field_.MergeFrom(from.field_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
