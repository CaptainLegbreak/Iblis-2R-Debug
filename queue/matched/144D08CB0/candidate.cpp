// iblis: std:c++17
// bgs::protocol::account::v1::GetAuthorizedDataResponse::MergeFrom, as protoc wrote it in account_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v1 { class AuthorizedData; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::AuthorizedData>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::account::v1::AuthorizedData>& other);   // 0x0000000144D18B30
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/account_service.ltcg.h"

// 0x0000000144D08CB0
void bgs::protocol::account::v1::GetAuthorizedDataResponse::MergeFrom(const GetAuthorizedDataResponse& from) {
#line 6632 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  data_.MergeFrom(from.data_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
