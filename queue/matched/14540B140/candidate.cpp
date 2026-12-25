// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameMatchmakeRequest::Clear, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { class GameSiteLatency; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameSiteLatency>::Clear();   // 0x0000000145414CF0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014540B140
void classic::protocol::external::v1::game_management::GameMatchmakeRequest::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<GameMatchmakeRequest*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(field1_, field3_);
    ZR_(field4_, field8_);
    if (has_field5()) {
      if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field5_->clear();
      }
    }
  }
  ZR_(field9_, field11_);

#undef OFFSET_OF_FIELD_
#undef ZR_

  field10_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
