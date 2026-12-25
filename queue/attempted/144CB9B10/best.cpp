// iblis: std:c++17
// bgs::protocol::resources::v1::GetTitleIconsRequest::MergeFrom, as protoc wrote it in resource_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace google {
namespace protobuf {
template <> void RepeatedField< ::google::protobuf::uint32>::Reserve(int new_size);   // 0x0000000143BFE4F0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/resource_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/resource_service.ltcg.h"

// 0x0000000144CB9B10
void bgs::protocol::resources::v1::GetTitleIconsRequest::MergeFrom(const GetTitleIconsRequest& from) {
#line 779 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\resource_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  title_ids_.MergeFrom(from.title_ids_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_usage()) {
      set_usage(from.usage());
    }
    if (from.has_version()) {
      set_version(from.version());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
