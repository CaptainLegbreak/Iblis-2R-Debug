// iblis: std:c++17
// bgs::protocol::connection::v1::BindResponse::MergeFrom, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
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

// 0x0000000144E450E0
void bgs::protocol::connection::v1::BindResponse::MergeFrom(const BindResponse& from) {
#line 2909 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  imported_service_id_.MergeFrom(from.imported_service_id_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
