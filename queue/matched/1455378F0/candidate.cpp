// iblis: std:c++17
// classic::protocol::v1::webapi::WebApiResponse::Clear, as protoc writes it in web_api.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace webapi { class Attribute; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::webapi::Attribute>::Clear();   // 0x0000000145539030
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/web_api.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001455378F0
void classic::protocol::v1::webapi::WebApiResponse::Clear() {
  if (has_field2()) {
    if (field2_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
      field2_->clear();
    }
  }
  field1_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
