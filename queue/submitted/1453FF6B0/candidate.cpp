// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameCreateRequest::Clear, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { class GameSiteLatency; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameSiteLatency>::Clear();   // 0x0000000145414CF0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { class GameAttribute; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::external::v1::game_management::GameAttribute>::Clear();   // 0x0000000145414C90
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

// 0x00000001453FF6B0
void classic::protocol::external::v1::game_management::GameCreateRequest::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<GameCreateRequest*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 235) {
    ZR_(field9_, field10_);
    if (has_field2()) {
      if (field2_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field2_->clear();
      }
    }
    if (has_field3()) {
      if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field3_->clear();
      }
    }
    if (has_field6()) {
      if (field6_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field6_->clear();
      }
    }
    field11_ = 0u;
  }
  if (_has_bits_[8 / 32] & 3840) {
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
    field14_ = false;
    field15_ = 0u;
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  field4_.Clear();
  field7_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
