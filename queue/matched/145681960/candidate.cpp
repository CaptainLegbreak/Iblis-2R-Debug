// iblis: std:c++17
// classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTierRequest::MergeFrom, as protoc writes it in diablo_clone.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace diablo_clone { class DiabloCloneMessageTier; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTier>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTier>& other);   // 0x0000000145682D00
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/diablo_clone.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145681960
void classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTierRequest::MergeFrom(const DiabloCloneMessageTierRequest& from) {
#line 437 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\diablo_clone.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field1_.MergeFrom(from.field1_);
  mutable_unknown_fields()->append(from.unknown_fields());
}
