// iblis: std:c++17
// bgs::protocol::whisper::v1::GetWhisperMessagesResponse::MergeFrom, as protoc wrote it in whisper_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace whisper { namespace v1 { class Whisper; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::whisper::v1::Whisper>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::whisper::v1::Whisper>& other);   // 0x0000000144DC0EC0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/whisper_service.ltcg.h"

// 0x0000000144DBCFA0
void bgs::protocol::whisper::v1::GetWhisperMessagesResponse::MergeFrom(const GetWhisperMessagesResponse& from) {
#line 3008 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  whisper_.MergeFrom(from.whisper_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_continuation()) {
      set_continuation(from.continuation());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
