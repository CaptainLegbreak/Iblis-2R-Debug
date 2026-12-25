// iblis: std:c++17
// bgs::protocol::notification::v1::Notification::MergePartialFromCodedStream, as protoc wrote it in notification_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/notification_types.ltcg.h"

// 0x0000000144DA0770
bool bgs::protocol::notification::v1::Notification::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.notification.v1.Notification)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.EntityId sender_id = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_sender_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_target_id;
        break;
      }

      // required .bgs.protocol.EntityId target_id = 2;
      case 2: {
        if (tag == 18) {
         parse_target_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_target_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_type;
        break;
      }

      // required string type = 3;
      case 3: {
        if (tag == 26) {
         parse_type:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->type().data(), this->type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_attribute;
        break;
      }

      // repeated .bgs.protocol.Attribute attribute = 4;
      case 4: {
        if (tag == 34) {
         parse_attribute:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_attribute()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_attribute;
        if (input->ExpectTag(42)) goto parse_sender_account_id;
        break;
      }

      // optional .bgs.protocol.EntityId sender_account_id = 5;
      case 5: {
        if (tag == 42) {
         parse_sender_account_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_sender_account_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_target_account_id;
        break;
      }

      // optional .bgs.protocol.EntityId target_account_id = 6;
      case 6: {
        if (tag == 50) {
         parse_target_account_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_target_account_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_sender_battle_tag;
        break;
      }

      // optional string sender_battle_tag = 7;
      case 7: {
        if (tag == 58) {
         parse_sender_battle_tag:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_sender_battle_tag()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->sender_battle_tag().data(), this->sender_battle_tag().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_target_battle_tag;
        break;
      }

      // optional string target_battle_tag = 8;
      case 8: {
        if (tag == 66) {
         parse_target_battle_tag:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_target_battle_tag()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->target_battle_tag().data(), this->target_battle_tag().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_forwarding_identity;
        break;
      }

      // optional .bgs.protocol.account.v1.Identity forwarding_identity = 10;
      case 10: {
        if (tag == 82) {
         parse_forwarding_identity:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_forwarding_identity()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectAtEnd()) goto success;
        break;
      }

      default: {
      handle_unusual:
        if (tag == 0 ||
            ::google::protobuf::internal::WireFormatLite::GetTagWireType(tag) ==
            ::google::protobuf::internal::WireFormatLite::WIRETYPE_END_GROUP) {
          goto success;
        }
        DO_(::google::protobuf::internal::WireFormat::SkipField(
              input, tag, mutable_unknown_fields()));
        break;
      }
    }
  }
success:
  // @@protoc_insertion_point(parse_success:bgs.protocol.notification.v1.Notification)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.notification.v1.Notification)
  return false;
#undef DO_
}
