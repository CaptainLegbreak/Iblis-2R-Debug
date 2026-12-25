// iblis: std:c++17
// classic::protocol::v1::lobby::LobbyInfo::Clear, as protoc writes it in lobby.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace lobby { class LobbyAttribute; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::lobby::LobbyAttribute>::Clear();   // 0x00000001455A7150
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace lobby { class LobbyMember; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::lobby::LobbyMember>::Clear();   // 0x00000001455A7170
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014559F320
void classic::protocol::v1::lobby::LobbyInfo::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<LobbyInfo*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 25) {
    ZR_(field4_, field5_);
    field1_ = GOOGLE_ULONGLONG(0);
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  field2_.Clear();
  field3_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
