// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionRequest::Clear, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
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

// 0x00000001453E55E0
void classic::protocol::v1::d2r_connection::AuthSessionRequest::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<AuthSessionRequest*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(field3_, field6_);
    ZR_(field7_, field8_);
    if (has_field1()) {
      if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field1_->clear();
      }
    }
    if (has_field2()) {
      if (field2_ != NULL) field2_->::classic::protocol::v1::d2r_connection::SessionInfo::Clear();
    }
    if (has_field4()) {
      if (field4_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field4_->clear();
      }
    }
    if (has_field5()) {
      if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field5_->clear();
      }
    }
  }
  if (_has_bits_[8 / 32] & 7680) {
    if (has_field10()) {
      if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field10_->clear();
      }
    }
    if (has_field11()) {
      if (field11_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field11_->clear();
      }
    }
    if (has_field12()) {
      if (field12_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field12_->clear();
      }
    }
    if (has_field13()) {
      if (field13_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field13_->clear();
      }
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  field9_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
