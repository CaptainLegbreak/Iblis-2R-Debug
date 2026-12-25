// iblis: std:c++17
// RepeatedPtrField<bgs::protocol::account::v2::GameAccountHandle>::Add, from google/protobuf/repeated_field.h.
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v2 { class GameAccountHandle; }}}}
namespace google {
namespace protobuf {
template <> ::bgs::protocol::account::v2::GameAccountHandle* RepeatedPtrField< ::bgs::protocol::account::v2::GameAccountHandle>::Add();   // 0x0000000144A7ABB0
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/api/client/v2/game_account_handle.pb.h"
#include "google/protobuf/generated_ltcg.h"

namespace google {
namespace protobuf {
namespace internal {
template <> ::bgs::protocol::account::v2::GameAccountHandle* GenericTypeHandler< ::bgs::protocol::account::v2::GameAccountHandle>::New();   // 0x0000000144A85320
}  // namespace internal
}  // namespace protobuf
}  // namespace google

namespace google {
namespace protobuf {

// 0x0000000144A7ABB0
template <> ::bgs::protocol::account::v2::GameAccountHandle* RepeatedPtrField< ::bgs::protocol::account::v2::GameAccountHandle>::Add() {
  return RepeatedPtrFieldBase::Add<TypeHandler>();
}

}  // namespace protobuf
}  // namespace google
