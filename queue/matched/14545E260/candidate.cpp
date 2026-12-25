// iblis: std:c++17
// classic::protocol::external::v1::character::ReadCharacterListResponse::MergeFrom, as protoc writes it in character.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace character { class CharacterSummary; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::character::CharacterSummary>::MergeFrom(const RepeatedPtrField< ::classic::protocol::external::v1::character::CharacterSummary>& other);   // 0x0000000145467B20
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

// 0x000000014545E260
void classic::protocol::external::v1::character::ReadCharacterListResponse::MergeFrom(const ReadCharacterListResponse& from) {
#line 2329 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\character.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field2_.MergeFrom(from.field2_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
