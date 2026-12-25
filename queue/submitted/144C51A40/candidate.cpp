// iblis: std:c++17
// bgs::protocol::whisper::v1::Whisper::Clear, as protoc wrote it in whisper_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class EmbedInfo; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::EmbedInfo>::Clear();   // 0x0000000144C55E30
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/whisper_types.ltcg.h"

// 0x0000000144C51A40
void bgs::protocol::whisper::v1::Whisper::Clear() {
  if (_has_bits_[0 / 32] & 119) {
    if (has_sender_id()) {
      if (sender_id_ != NULL) sender_id_->::bgs::protocol::account::v1::AccountId::Clear();
    }
    if (has_recipient_id()) {
      if (recipient_id_ != NULL) recipient_id_->::bgs::protocol::account::v1::AccountId::Clear();
    }
    if (has_content()) {
      if (content_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        content_->clear();
      }
    }
    creation_time_ = GOOGLE_ULONGLONG(0);
    program_ = 0u;
    if (has_message_id()) {
      if (message_id_ != NULL) message_id_->::bgs::protocol::MessageId::Clear();
    }
  }
  embed_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
