// iblis: std:c++17
// bgs::protocol::resources::v1::GetTitleIconsResponse::MergeFrom, as protoc wrote it in resource_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/resource_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::TitleIconContentHandle> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144CBBE10
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144CBA890
void bgs::protocol::resources::v1::GetTitleIconsResponse::MergeFrom(const GetTitleIconsResponse& from) {
#line 1008 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\resource_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  title_icon_content_handles_.MergeFrom(from.title_icon_content_handles_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
