// iblis: std:c++17
// bgs::protocol::channel::v2::GetPublicChannelTypesResponse::Clear, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::channel::v2::PublicChannelType> ElementHandler;
template <> void RepeatedPtrFieldBase:: Clear<ElementHandler>();   // 0x0000000144C39570
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144C10FB0
void bgs::protocol::channel::v2::GetPublicChannelTypesResponse::Clear() {
  continuation_ = GOOGLE_ULONGLONG(0);
  channel_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
