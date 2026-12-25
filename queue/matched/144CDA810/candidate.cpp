// iblis: std:c++17
// bgs::protocol::presence::v1::BatchSubscribeRequest::Clear, as protoc wrote it in presence_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class EntityId; }}
namespace bgs { namespace protocol { namespace presence { namespace v1 { class FieldKey; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::EntityId>::Clear();   // 0x0000000144C82490
template <> void RepeatedPtrField< ::bgs::protocol::presence::v1::FieldKey>::Clear();   // 0x0000000144CE19D0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/presence_service.ltcg.h"

// 0x0000000144CDA810
void bgs::protocol::presence::v1::BatchSubscribeRequest::Clear() {
  if (_has_bits_[0 / 32] & 17) {
    if (has_agent_id()) {
      if (agent_id_ != NULL) agent_id_->::bgs::protocol::EntityId::Clear();
    }
    object_id_ = GOOGLE_ULONGLONG(0);
  }
  entity_id_.Clear();
  program_.Clear();
  key_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
