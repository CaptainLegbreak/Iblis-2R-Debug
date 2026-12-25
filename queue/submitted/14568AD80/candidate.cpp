// iblis: std:c++17
// classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::Clear, as protoc writes it in charlist.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace charlist { class UpdateCharacterRequest; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::charlist::UpdateCharacterRequest>::Clear();   // 0x000000014568C590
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
#include "rpc_external/v1/charlist.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014568AD80
void classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::Clear() {
  field1_.Clear();
  field2_.Clear();
  field3_.Clear();
  field4_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
