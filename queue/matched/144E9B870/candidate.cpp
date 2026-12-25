// iblis: std:c++17
// bgs::protocol::channel::v1::Message::MergeFrom, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class Attribute; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::Attribute>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::Attribute>& other);   // 0x0000000144BBF630
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144E9B870
void bgs::protocol::channel::v1::Message::MergeFrom(const Message& from) {
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  _extensions_.MergeFrom(from._extensions_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
