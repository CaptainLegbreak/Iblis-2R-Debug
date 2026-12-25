// iblis: std:c++17
// bgs::protocol::account::v1::ParentalControlInfo::MergePartialFromCodedStream, as protoc writes it in account_types.pb.cc.
// The headers of the original file set where kMinRepeatedFieldAllocationSize lies in the constants, and with it the padding compared after it.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "bgs/low/pb/client/attribute_types.pb.h"
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/account_types.ltcg.h"

// 0x0000000144B5ABE0
bool bgs::protocol::account::v1::ParentalControlInfo::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.account.v1.ParentalControlInfo)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string timezone = 3;
      case 3: {
        if (tag == 26) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_timezone()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->timezone().data(), this->timezone().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_minutes_per_day;
        break;
      }

      // optional uint32 minutes_per_day = 4;
      case 4: {
        if (tag == 32) {
         parse_minutes_per_day:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &minutes_per_day_)));
          set_has_minutes_per_day();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_minutes_per_week;
        break;
      }

      // optional uint32 minutes_per_week = 5;
      case 5: {
        if (tag == 40) {
         parse_minutes_per_week:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &minutes_per_week_)));
          set_has_minutes_per_week();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_can_receive_voice;
        break;
      }

      // optional bool can_receive_voice = 6;
      case 6: {
        if (tag == 48) {
         parse_can_receive_voice:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &can_receive_voice_)));
          set_has_can_receive_voice();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_can_send_voice;
        break;
      }

      // optional bool can_send_voice = 7;
      case 7: {
        if (tag == 56) {
         parse_can_send_voice:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &can_send_voice_)));
          set_has_can_send_voice();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_play_schedule;
        break;
      }

      // repeated bool play_schedule = 8;
      case 8: {
        if (tag == 64) {
         parse_play_schedule:
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 1, 64, input, this->mutable_play_schedule())));
        } else if (tag == 66) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, this->mutable_play_schedule())));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_play_schedule;
        if (input->ExpectTag(72)) goto parse_can_join_group;
        break;
      }

      // optional bool can_join_group = 9;
      case 9: {
        if (tag == 72) {
         parse_can_join_group:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &can_join_group_)));
          set_has_can_join_group();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_can_use_profile;
        break;
      }

      // optional bool can_use_profile = 10;
      case 10: {
        if (tag == 80) {
         parse_can_use_profile:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &can_use_profile_)));
          set_has_can_use_profile();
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.account.v1.ParentalControlInfo)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.account.v1.ParentalControlInfo)
  return false;
#undef DO_
}
