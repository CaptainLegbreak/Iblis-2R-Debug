// iblis: std:c++17
// bgs::protocol::config::RPCMethodConfig::MergePartialFromCodedStream, as protoc wrote it in rpc_config.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_config.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/rpc_config.ltcg.h"

// 0x0000000144E28B40
bool bgs::protocol::config::RPCMethodConfig::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.config.RPCMethodConfig)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string service_name = 1 [deprecated = true];
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_service_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->service_name().data(), this->service_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_method_name;
        break;
      }

      // optional string method_name = 2 [deprecated = true];
      case 2: {
        if (tag == 18) {
         parse_method_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_method_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->method_name().data(), this->method_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_fixed_call_cost;
        break;
      }

      // optional uint32 fixed_call_cost = 3 [default = 1];
      case 3: {
        if (tag == 24) {
         parse_fixed_call_cost:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &fixed_call_cost_)));
          set_has_fixed_call_cost();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_fixed_packet_size;
        break;
      }

      // optional uint32 fixed_packet_size = 4;
      case 4: {
        if (tag == 32) {
         parse_fixed_packet_size:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &fixed_packet_size_)));
          set_has_fixed_packet_size();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(45)) goto parse_variable_multiplier;
        break;
      }

      // optional float variable_multiplier = 5;
      case 5: {
        if (tag == 45) {
         parse_variable_multiplier:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &variable_multiplier_)));
          set_has_variable_multiplier();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(53)) goto parse_multiplier;
        break;
      }

      // optional float multiplier = 6 [default = 1];
      case 6: {
        if (tag == 53) {
         parse_multiplier:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &multiplier_)));
          set_has_multiplier();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_rate_limit_count;
        break;
      }

      // optional uint32 rate_limit_count = 7;
      case 7: {
        if (tag == 56) {
         parse_rate_limit_count:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &rate_limit_count_)));
          set_has_rate_limit_count();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_rate_limit_seconds;
        break;
      }

      // optional uint32 rate_limit_seconds = 8;
      case 8: {
        if (tag == 64) {
         parse_rate_limit_seconds:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &rate_limit_seconds_)));
          set_has_rate_limit_seconds();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_max_packet_size;
        break;
      }

      // optional uint32 max_packet_size = 9;
      case 9: {
        if (tag == 72) {
         parse_max_packet_size:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &max_packet_size_)));
          set_has_max_packet_size();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_max_encoded_size;
        break;
      }

      // optional uint32 max_encoded_size = 10;
      case 10: {
        if (tag == 80) {
         parse_max_encoded_size:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &max_encoded_size_)));
          set_has_max_encoded_size();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(93)) goto parse_timeout;
        break;
      }

      // optional float timeout = 11;
      case 11: {
        if (tag == 93) {
         parse_timeout:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &timeout_)));
          set_has_timeout();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(96)) goto parse_cap_balance;
        break;
      }

      // optional uint32 cap_balance = 12;
      case 12: {
        if (tag == 96) {
         parse_cap_balance:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &cap_balance_)));
          set_has_cap_balance();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(109)) goto parse_income_per_second;
        break;
      }

      // optional float income_per_second = 13;
      case 13: {
        if (tag == 109) {
         parse_income_per_second:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &income_per_second_)));
          set_has_income_per_second();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(112)) goto parse_service_hash;
        break;
      }

      // optional uint32 service_hash = 14;
      case 14: {
        if (tag == 112) {
         parse_service_hash:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &service_hash_)));
          set_has_service_hash();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(120)) goto parse_method_id;
        break;
      }

      // optional uint32 method_id = 15;
      case 15: {
        if (tag == 120) {
         parse_method_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &method_id_)));
          set_has_method_id();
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.config.RPCMethodConfig)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.config.RPCMethodConfig)
  return false;
#undef DO_
}
