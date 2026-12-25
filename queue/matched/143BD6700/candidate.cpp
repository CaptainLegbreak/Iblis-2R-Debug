// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::MergePartialFromCodedStream, as protoc wrote it in client_settings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_settings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD6700
bool Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.SettingsUpdated.SettingOption)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string option_name = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_option_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->option_name().data(), this->option_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_old_value;
        break;
      }

      // optional string old_value = 2;
      case 2: {
        if (tag == 18) {
         parse_old_value:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_old_value()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->old_value().data(), this->old_value().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_new_value;
        break;
      }

      // optional string new_value = 3;
      case 3: {
        if (tag == 26) {
         parse_new_value:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_new_value()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->new_value().data(), this->new_value().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_in_frontend;
        break;
      }

      // optional bool in_frontend = 4;
      case 4: {
        if (tag == 32) {
         parse_in_frontend:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &in_frontend_)));
          set_has_in_frontend();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.SettingsUpdated.SettingOption)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.SettingsUpdated.SettingOption)
  return false;
#undef DO_
}
