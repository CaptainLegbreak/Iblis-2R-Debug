// iblis: std:c++17
// bgs::protocol::Header::MergePartialFromCodedStream, as protoc wrote it in rpc_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/rpc_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::ErrorInfo>(io::CodedInputStream* input_arg, ::bgs::protocol::ErrorInfo* value);   // 0x0000000144E38BC0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::FanoutTarget>(io::CodedInputStream* input_arg, ::bgs::protocol::FanoutTarget* value);   // 0x0000000144E38C90

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E34210
bool bgs::protocol::Header::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.Header)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // required uint32 service_id = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &service_id_)));
          set_has_service_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_method_id;
        break;
      }

      // optional uint32 method_id = 2;
      case 2: {
        if (tag == 16) {
         parse_method_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &method_id_)));
          set_has_method_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_token;
        break;
      }

      // required uint32 token = 3;
      case 3: {
        if (tag == 24) {
         parse_token:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &token_)));
          set_has_token();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_object_id;
        break;
      }

      // optional uint64 object_id = 4 [default = 0];
      case 4: {
        if (tag == 32) {
         parse_object_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &object_id_)));
          set_has_object_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_size;
        break;
      }

      // optional uint32 size = 5 [default = 0];
      case 5: {
        if (tag == 40) {
         parse_size:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &size_)));
          set_has_size();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_status;
        break;
      }

      // optional uint32 status = 6 [default = 0];
      case 6: {
        if (tag == 48) {
         parse_status:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &status_)));
          set_has_status();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_error;
        break;
      }

      // repeated .bgs.protocol.ErrorInfo error = 7;
      case 7: {
        if (tag == 58) {
         parse_error:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_error()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_error;
        if (input->ExpectTag(64)) goto parse_timeout;
        break;
      }

      // optional uint64 timeout = 8;
      case 8: {
        if (tag == 64) {
         parse_timeout:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &timeout_)));
          set_has_timeout();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_is_response;
        break;
      }

      // optional bool is_response = 9;
      case 9: {
        if (tag == 72) {
         parse_is_response:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_response_)));
          set_has_is_response();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_forward_targets;
        break;
      }

      // repeated .bgs.protocol.ProcessId forward_targets = 10;
      case 10: {
        if (tag == 82) {
         parse_forward_targets:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_forward_targets()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_forward_targets;
        if (input->ExpectTag(93)) goto parse_service_hash;
        break;
      }

      // optional fixed32 service_hash = 11;
      case 11: {
        if (tag == 93) {
         parse_service_hash:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &service_hash_)));
          set_has_service_hash();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_client_id;
        break;
      }

      // optional string client_id = 13;
      case 13: {
        if (tag == 106) {
         parse_client_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_client_id()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->client_id().data(), this->client_id().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(114)) goto parse_fanout_target;
        break;
      }

      // repeated .bgs.protocol.FanoutTarget fanout_target = 14;
      case 14: {
        if (tag == 114) {
         parse_fanout_target:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_fanout_target()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(114)) goto parse_fanout_target;
        if (input->ExpectTag(122)) goto parse_client_id_fanout_target;
        break;
      }

      // repeated string client_id_fanout_target = 15;
      case 15: {
        if (tag == 122) {
         parse_client_id_fanout_target:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->add_client_id_fanout_target()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->client_id_fanout_target(this->client_id_fanout_target_size() - 1).data(),
            this->client_id_fanout_target(this->client_id_fanout_target_size() - 1).length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(122)) goto parse_client_id_fanout_target;
        if (input->ExpectTag(130)) goto parse_client_record;
        break;
      }

      // optional bytes client_record = 16;
      case 16: {
        if (tag == 130) {
         parse_client_record:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_client_record()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(138)) goto parse_original_sender;
        break;
      }

      // optional bytes original_sender = 17;
      case 17: {
        if (tag == 138) {
         parse_original_sender:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_original_sender()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(144)) goto parse_sender_token;
        break;
      }

      // optional uint32 sender_token = 18;
      case 18: {
        if (tag == 144) {
         parse_sender_token:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &sender_token_)));
          set_has_sender_token();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(152)) goto parse_router_label;
        break;
      }

      // optional uint32 router_label = 19;
      case 19: {
        if (tag == 152) {
         parse_router_label:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &router_label_)));
          set_has_router_label();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(162)) goto parse_error_reason;
        break;
      }

      // optional string error_reason = 20;
      case 20: {
        if (tag == 162) {
         parse_error_reason:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_error_reason()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->error_reason().data(), this->error_reason().length()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.Header)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.Header)
  return false;
#undef DO_
}
