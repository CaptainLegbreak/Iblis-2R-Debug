// iblis: std:c++17
// bgs::protocol::whisper::v1::Whisper::Swap, as protoc wrote it in whisper_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C51430
void bgs::protocol::whisper::v1::Whisper::Swap(Whisper* other) {
  if (other != this) {
    std::swap(sender_id_, other->sender_id_);
    std::swap(recipient_id_, other->recipient_id_);
    std::swap(content_, other->content_);
    embed_.Swap(&other->embed_);
    std::swap(creation_time_, other->creation_time_);
    std::swap(program_, other->program_);
    std::swap(message_id_, other->message_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
