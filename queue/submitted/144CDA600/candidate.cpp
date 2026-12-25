// iblis: std:c++17
// bgs::protocol::presence::v1::BatchSubscribeRequest::MergeFrom, as protoc wrote it in presence_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace presence { namespace v1 { class FieldKey; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::presence::v1::FieldKey>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::presence::v1::FieldKey>& other);   // 0x0000000144CE1EE0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace google {
namespace protobuf {
template <> void RepeatedField< ::google::protobuf::uint32>::Reserve(int new_size);   // 0x0000000143BFE4F0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class EntityId; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::EntityId>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::EntityId>& other);   // 0x0000000144C82690
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/presence_service.ltcg.h"

// 0x0000000144CDA600
void bgs::protocol::presence::v1::BatchSubscribeRequest::MergeFrom(const BatchSubscribeRequest& from) {
#line 2331 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  entity_id_.MergeFrom(from.entity_id_);
  program_.MergeFrom(from.program_);
  key_.MergeFrom(from.key_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::EntityId::MergeFrom(from.agent_id());
    }
    if (from.has_object_id()) {
      set_object_id(from.object_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
