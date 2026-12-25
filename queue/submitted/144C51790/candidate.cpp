// iblis: std:c++17
// bgs::protocol::whisper::v1::Whisper::MergeFrom, as protoc wrote it in whisper_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/whisper_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C56010 instance:GenericTypeHandler<bgs::protocol::EmbedInfo>::New

// 0x0000000144C55550 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::EmbedInfo>::TypeHandler>

// 0x0000000144C51790
void bgs::protocol::whisper::v1::Whisper::MergeFrom(const Whisper& from) {
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  embed_.MergeFrom(from.embed_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_sender_id()) {
      mutable_sender_id()->::bgs::protocol::account::v1::AccountId::MergeFrom(from.sender_id());
    }
    if (from.has_recipient_id()) {
      mutable_recipient_id()->::bgs::protocol::account::v1::AccountId::MergeFrom(from.recipient_id());
    }
    if (from.has_content()) {
      set_content(from.content());
    }
    if (from.has_creation_time()) {
      set_creation_time(from.creation_time());
    }
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_message_id()) {
      mutable_message_id()->::bgs::protocol::MessageId::MergeFrom(from.message_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
