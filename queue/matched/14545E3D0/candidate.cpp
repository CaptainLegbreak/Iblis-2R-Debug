// iblis: std:c++17
// classic::protocol::external::v1::character::ReadCharacterListResponse::Clear, as protoc writes it in character.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace character { class CharacterSummary; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::character::CharacterSummary>::Clear();   // 0x00000001454675F0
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

// 0x000000014545E3D0
void classic::protocol::external::v1::character::ReadCharacterListResponse::Clear() {
  field1_ = 0u;
  field2_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
