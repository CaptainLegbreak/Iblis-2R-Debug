// iblis: std:c++17
// classic::protocol::v1::d2r_connection::SessionInfo::Clear, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E4250
void classic::protocol::v1::d2r_connection::SessionInfo::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<SessionInfo*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(field2_, field3_);
    ZR_(field4_, field7_);
    if (has_field1()) {
      if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field1_->clear();
      }
    }
    if (has_field5()) {
      if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field5_->clear();
      }
    }
    if (has_field6()) {
      if (field6_ != NULL) field6_->::classic::protocol::v1::d2r_connection::AuroraAccountInfo::Clear();
    }
    field8_ = 0;
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
