// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectionMeteringContentHandles::MergeFrom, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class ContentHandle; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::ContentHandle>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::ContentHandle>& other);   // 0x0000000144E4E110
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144E41040
void bgs::protocol::connection::v1::ConnectionMeteringContentHandles::MergeFrom(const ConnectionMeteringContentHandles& from) {
#line 1394 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  content_handle_.MergeFrom(from.content_handle_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
