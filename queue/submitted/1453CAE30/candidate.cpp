// iblis: std:c++17
// classic::protocol::external::v1::generic_resource::GenericResourceRequest::Clear, as protoc writes it in generic_resource.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace generic_resource { class SourceData; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::generic_resource::SourceData>::Clear();   // 0x00000001453D0660
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::Clear();   // 0x000000014162D660
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/generic_resource.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453CAE30
void classic::protocol::external::v1::generic_resource::GenericResourceRequest::Clear() {
  field1_.Clear();
  field2_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
