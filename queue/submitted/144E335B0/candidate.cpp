// iblis: std:c++17
// bgs::protocol::Header::MergeFrom, as protoc wrote it in rpc_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::MergeFrom(const RepeatedPtrField< ::String_1400357E0>& other);   // 0x0000000143C22C40
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class FanoutTarget; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::FanoutTarget>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::FanoutTarget>& other);   // 0x0000000144E398C0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class ProcessId; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::ProcessId>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::ProcessId>& other);   // 0x0000000144E398F0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class ErrorInfo; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::ErrorInfo>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::ErrorInfo>& other);   // 0x0000000144E39890
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/rpc_types.ltcg.h"

// 0x0000000144E335B0
void bgs::protocol::Header::MergeFrom(const Header& from) {
#line 3056 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  error_.MergeFrom(from.error_);
  forward_targets_.MergeFrom(from.forward_targets_);
  fanout_target_.MergeFrom(from.fanout_target_);
  client_id_fanout_target_.MergeFrom(from.client_id_fanout_target_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_service_id()) {
      set_service_id(from.service_id());
    }
    if (from.has_method_id()) {
      set_method_id(from.method_id());
    }
    if (from.has_token()) {
      set_token(from.token());
    }
    if (from.has_object_id()) {
      set_object_id(from.object_id());
    }
    if (from.has_size()) {
      set_size(from.size());
    }
    if (from.has_status()) {
      set_status(from.status());
    }
    if (from.has_timeout()) {
      set_timeout(from.timeout());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_is_response()) {
      set_is_response(from.is_response());
    }
    if (from.has_service_hash()) {
      set_service_hash(from.service_hash());
    }
    if (from.has_client_id()) {
      set_client_id(from.client_id());
    }
    if (from.has_client_record()) {
      set_client_record(from.client_record());
    }
    if (from.has_original_sender()) {
      set_original_sender(from.original_sender());
    }
  }
  if (from._has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    if (from.has_sender_token()) {
      set_sender_token(from.sender_token());
    }
    if (from.has_router_label()) {
      set_router_label(from.router_label());
    }
    if (from.has_error_reason()) {
      set_error_reason(from.error_reason());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
