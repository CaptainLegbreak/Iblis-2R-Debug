// iblis: std:c++17
// bgs::protocol::Header::Clear, as protoc wrote it in rpc_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::Clear();   // 0x000000014162D660
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class FanoutTarget; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::FanoutTarget>::Clear();   // 0x0000000144E39500
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class ProcessId; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::ProcessId>::Clear();   // 0x0000000144E39520
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class ErrorInfo; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::ErrorInfo>::Clear();   // 0x0000000144B0C960
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/rpc_types.ltcg.h"

// 0x0000000144E33A90
void bgs::protocol::Header::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<Header*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 191) {
    ZR_(service_id_, size_);
    status_ = 0u;
    timeout_ = GOOGLE_ULONGLONG(0);
  }
  if (_has_bits_[8 / 32] & 52480) {
    is_response_ = false;
    service_hash_ = 0u;
    if (has_client_id()) {
      if (client_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        client_id_->clear();
      }
    }
    if (has_client_record()) {
      if (client_record_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        client_record_->clear();
      }
    }
    if (has_original_sender()) {
      if (original_sender_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        original_sender_->clear();
      }
    }
  }
  if (_has_bits_[16 / 32] & 458752) {
    sender_token_ = 0u;
    router_label_ = 0u;
    if (has_error_reason()) {
      if (error_reason_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        error_reason_->clear();
      }
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  error_.Clear();
  forward_targets_.Clear();
  fanout_target_.Clear();
  client_id_fanout_target_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
