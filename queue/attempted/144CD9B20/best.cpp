// iblis: std:c++17
// bgs::protocol::presence::v1::QueryResponse::MergeFrom, as protoc wrote it in presence_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace presence { namespace v1 { class Field; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::presence::v1::Field>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::presence::v1::Field>& other);   // 0x0000000144CE1EB0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/presence_service.ltcg.h"

// 0x0000000144CD9B20
void bgs::protocol::presence::v1::QueryResponse::MergeFrom(const QueryResponse& from) {
#line 1956 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field_.MergeFrom(from.field_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
