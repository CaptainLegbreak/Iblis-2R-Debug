// iblis: std:c++17
// bgs::protocol::connection::v1::BindRequest::Clear, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace connection { namespace v1 { class BoundService; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::connection::v1::BoundService>::Clear();   // 0x0000000144E4DDB0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144E442D0
void bgs::protocol::connection::v1::BindRequest::Clear() {
  deprecated_imported_service_hash_.Clear();
  deprecated_exported_service_.Clear();
  exported_service_.Clear();
  imported_service_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
