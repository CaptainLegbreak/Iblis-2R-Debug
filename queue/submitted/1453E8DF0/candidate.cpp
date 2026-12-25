// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionResponse::Clear, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace d2r_connection { class FlagInfo; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::d2r_connection::FlagInfo>::Clear();   // 0x00000001453F60D0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace d2r_connection { class UnackedConsumable; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::d2r_connection::UnackedConsumable>::Clear();   // 0x00000001453F6110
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
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E8DF0
void classic::protocol::v1::d2r_connection::AuthSessionResponse::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<AuthSessionResponse*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 254) {
    ZR_(field5_, field8_);
    if (has_field3()) {
      if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field3_->clear();
      }
    }
    if (has_field7()) {
      if (field7_ != NULL) field7_->::classic::protocol::v1::d2r_connection::OnlineStats::Clear();
    }
    if (has_field9()) {
      if (field9_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field9_->clear();
      }
    }
  }
  ZR_(field10_, field11_);

#undef OFFSET_OF_FIELD_
#undef ZR_

  field1_.Clear();
  field12_.Clear();
  field13_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
