// iblis: std:c++17
// classic::protocol::external::v1::character::CreateCharactersFromTemplatesRequest::MergeFrom, as protoc writes it in character.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace character { class CharacterTemplateRequest; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::character::CharacterTemplateRequest>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::character::CharacterTemplateRequest>& other);   // 0x0000000145467B50
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/character.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145461EA0
void classic::protocol::external::v1::character::CreateCharactersFromTemplatesRequest::MergeFrom(const CreateCharactersFromTemplatesRequest& from) {
#line 3683 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\character.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field1_.MergeFrom(from.field1_);
  mutable_unknown_fields()->append(from.unknown_fields());
}
