// iblis: std:c++17
// bgs::protocol::account::v1::GetAuthorizedDataRequest::MergeFrom, as protoc wrote it in account_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::MergeFrom(const RepeatedPtrField< ::String_1400357E0>& other);   // 0x0000000143C22C40
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/account_service.ltcg.h"

// 0x0000000144D07EB0
void bgs::protocol::account::v1::GetAuthorizedDataRequest::MergeFrom(const GetAuthorizedDataRequest& from) {
#line 6400 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  tag_.MergeFrom(from.tag_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_entity_id()) {
      mutable_entity_id()->::bgs::protocol::EntityId::MergeFrom(from.entity_id());
    }
    if (from.has_privileged_network()) {
      set_privileged_network(from.privileged_network());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
