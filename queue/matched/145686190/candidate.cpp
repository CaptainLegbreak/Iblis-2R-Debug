// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::MergePartialFromCodedStream, as protoc wrote it in limited_time_event_common.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam>(io::CodedInputStream* input_arg, ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam* value);   // 0x0000000145688540

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000145686190
bool classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:classic.protocol.common_client.v1.limited_time_event.LimitedTimeEventModifier)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .classic.protocol.common_client.v1.limited_time_event.LimitedTimeEventModifiers modifier = 1;
      case 1: {
        if (tag == 8) {
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifiers_IsValid(value)) {
            set_modifier(static_cast< ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifiers >(value));
          } else {
            mutable_unknown_fields()->AddVarint(1, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_value_integer;
        break;
      }

      // optional int64 value_integer = 2;
      case 2: {
        if (tag == 16) {
         parse_value_integer:
          clear_value();
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int64, ::google::protobuf::internal::WireFormatLite::TYPE_INT64>(
                 input, &value_.value_integer_)));
          set_has_value_integer();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_value_integer_param;
        break;
      }

      // optional .classic.protocol.common_client.v1.limited_time_event.LimitedTimeEventIntegerParam value_integer_param = 3;
      case 3: {
        if (tag == 26) {
         parse_value_integer_param:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_value_integer_param()));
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
  // @@protoc_insertion_point(parse_success:classic.protocol.common_client.v1.limited_time_event.LimitedTimeEventModifier)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:classic.protocol.common_client.v1.limited_time_event.LimitedTimeEventModifier)
  return false;
#undef DO_
}
