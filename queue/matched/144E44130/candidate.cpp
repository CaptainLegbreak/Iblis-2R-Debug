// iblis: std:c++17
// bgs::protocol::connection::v1::BindRequest::MergeFrom, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace connection { namespace v1 { class BoundService; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::connection::v1::BoundService>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::connection::v1::BoundService>& other);   // 0x0000000144E4E0E0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace google {
namespace protobuf {
template <> void RepeatedField< ::google::protobuf::uint32>::Reserve(int new_size);   // 0x0000000143BFE4F0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144E44130
void bgs::protocol::connection::v1::BindRequest::MergeFrom(const BindRequest& from) {
#line 2658 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  deprecated_imported_service_hash_.MergeFrom(from.deprecated_imported_service_hash_);
  deprecated_exported_service_.MergeFrom(from.deprecated_exported_service_);
  exported_service_.MergeFrom(from.exported_service_);
  imported_service_.MergeFrom(from.imported_service_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
