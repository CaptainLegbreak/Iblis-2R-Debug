// iblis: std:c++17
// classic::protocol::local::v1::player::GameInfo::Clear, as protoc writes it in player.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace local { namespace v1 { namespace player { class Attribute; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::local::v1::player::Attribute>::Clear();   // 0x000000014584BEE0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace local { namespace v1 { namespace player { class PlayerInfo; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::local::v1::player::PlayerInfo>::Clear();   // 0x000000014584BF00
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_local/v1/player.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145849870
void classic::protocol::local::v1::player::GameInfo::Clear() {
  if (has_field1()) {
    if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
      field1_->clear();
    }
  }
  field2_.Clear();
  field3_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
