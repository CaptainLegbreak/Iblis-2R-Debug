// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionState::MergePartialFromCodedStream, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E5AD10
bool bgs::protocol::session::v2::client::SessionState::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.session.v2.client.SessionState)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.session.v2.client.SessionId session_id = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_session_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_create_time_ms;
        break;
      }

      // optional uint64 create_time_ms = 2;
      case 2: {
        if (tag == 16) {
         parse_create_time_ms:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &create_time_ms_)));
          set_has_create_time_ms();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_billing;
        break;
      }

      // optional .bgs.protocol.session.v2.client.BillingState billing = 3;
      case 3: {
        if (tag == 26) {
         parse_billing:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_billing()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_constraint;
        break;
      }

      // optional .bgs.protocol.session.v2.client.SessionConstraint constraint = 4;
      case 4: {
        if (tag == 34) {
         parse_constraint:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_constraint()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.session.v2.client.SessionState)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.session.v2.client.SessionState)
  return false;
#undef DO_
}
