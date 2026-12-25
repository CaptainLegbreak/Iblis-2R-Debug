// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage::MergePartialFromCodedStream, as protoc wrote it in client_changed_input_method.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_changed_input_method.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C205F0
bool Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.ChangedInputMethod.InputMethodUsage)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string new_input_method = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_new_input_method()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->new_input_method().data(), this->new_input_method().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_previous_input_method;
        break;
      }

      // optional string previous_input_method = 2;
      case 2: {
        if (tag == 18) {
         parse_previous_input_method:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_previous_input_method()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->previous_input_method().data(), this->previous_input_method().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_previous_input_use_duration_ms;
        break;
      }

      // optional uint64 previous_input_use_duration_ms = 3;
      case 3: {
        if (tag == 24) {
         parse_previous_input_use_duration_ms:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &previous_input_use_duration_ms_)));
          set_has_previous_input_use_duration_ms();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_open_ui_panels;
        break;
      }

      // repeated string open_ui_panels = 4;
      case 4: {
        if (tag == 34) {
         parse_open_ui_panels:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->add_open_ui_panels()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->open_ui_panels(this->open_ui_panels_size() - 1).data(),
            this->open_ui_panels(this->open_ui_panels_size() - 1).length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_open_ui_panels;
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.ChangedInputMethod.InputMethodUsage)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.ChangedInputMethod.InputMethodUsage)
  return false;
#undef DO_
}
