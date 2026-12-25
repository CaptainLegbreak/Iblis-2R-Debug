// iblis: std:c++17
// classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::MergeFrom, as protoc writes it in charlist.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace charlist { class UpdateCharacterRequest; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::charlist::UpdateCharacterRequest>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::charlist::UpdateCharacterRequest>& other);   // 0x000000014568C6C0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::MergeFrom(const RepeatedPtrField< ::String_1400357E0>& other);   // 0x0000000143C22C40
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

// 0x000000014568ABE0
void classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::MergeFrom(const BatchUpdateCharactersRequest& from) {
#line 714 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\charlist.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field1_.MergeFrom(from.field1_);
  field2_.MergeFrom(from.field2_);
  field3_.MergeFrom(from.field3_);
  field4_.MergeFrom(from.field4_);
  mutable_unknown_fields()->append(from.unknown_fields());
}
