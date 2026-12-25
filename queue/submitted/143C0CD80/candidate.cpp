// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemChronicleAdded::MergePartialFromCodedStream, as protoc wrote it in item_chronicle_added.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_chronicle_added.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C0CD80
bool Blizzard::Telemetry::Fenway::Client::ItemChronicleAdded::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.ItemChronicleAdded)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_user_data()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_entry_id;
        break;
      }

      // optional uint32 entry_id = 2;
      case 2: {
        if (tag == 16) {
         parse_entry_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &entry_id_)));
          set_has_entry_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_entry_type;
        break;
      }

      // optional string entry_type = 3;
      case 3: {
        if (tag == 26) {
         parse_entry_type:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_entry_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->entry_type().data(), this->entry_type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_game_context;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GameContext game_context = 4;
      case 4: {
        if (tag == 34) {
         parse_game_context:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_game_context()));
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.ItemChronicleAdded)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.ItemChronicleAdded)
  return false;
#undef DO_
}
