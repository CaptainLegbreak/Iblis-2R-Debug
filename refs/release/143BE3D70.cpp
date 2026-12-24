// Starting point from Iblis-2R, Release 0x1406B6DA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// A protobuf 2.6 message's MergePartialFromCodedStream as protoc 2.6.1 writes it (drafted from the tags, readers
// and accessors the original uses).
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/unknown_field_set.h"
#include "google/protobuf/message.h"
#include "google/protobuf/wire_format_lite.h"
#include "google/protobuf/generated_message_util.h"
#include "google/protobuf/repeated_field.h"
#include "google/protobuf/io/coded_stream_ltcg.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/wire_format.h"
#include <assert.h>

struct Msg_1406A33C0;
bool sub_0000000143BCC450(::google::protobuf::io::CodedInputStream* input, Msg_1406A33C0* value);   // 0x0000000143BCC450
void* sub_00000001406A8DE0(void* pMessage);
struct Object_1406B63B0
{
    bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);   // 0x0000000143BE2E20
};
void* sub_000000014006E7E0(void* pMessage);
struct Msg_1406B4A90;
bool sub_0000000143BE5C50(::google::protobuf::io::CodedInputStream* input, Msg_1406B4A90* value);   // 0x0000000143BE5C50
void* sub_00000001406B5A00(void* pField);
struct Msg_1406B4BB0;
bool sub_0000000143BE5AB0(::google::protobuf::io::CodedInputStream* input, Msg_1406B4BB0* value);   // 0x0000000143BE5AB0
void* sub_00000001406B1F60(void* pMessage);
struct Msg_1406B4CD0;
bool sub_0000000143BE5B80(::google::protobuf::io::CodedInputStream* input, Msg_1406B4CD0* value);   // 0x0000000143BE5B80
void* sub_00000001406B2000(void* pMessage);
struct Msg_1406B4DF0;
bool sub_0000000143BE5910(::google::protobuf::io::CodedInputStream* input, Msg_1406B4DF0* value);   // 0x0000000143BE5910
void* sub_00000001406B20A0(void* pMessage);
struct Msg_1406B4F10;
bool sub_0000000143BE59E0(::google::protobuf::io::CodedInputStream* input, Msg_1406B4F10* value);   // 0x0000000143BE59E0
void* sub_0000000143E7EEF0(void* pMessage);   // 0x0000000143E7EEF0

struct Message_1406B6DA0
{
    const void* pVtbl;   // 0x00
    ::google::protobuf::UnknownFieldSet _unknown_fields_;   // 0x08
    ::google::protobuf::uint32 _has_bits_[1];   // 0x10
    int _cached_size_;
    Msg_1406A33C0* field1_;   // 0x18
    Object_1406B63B0* field2_;   // 0x20
    ::google::protobuf::RepeatedPtrField< Msg_1406B4A90> field3_;   // 0x28
    Msg_1406B4BB0* field4_;   // 0x40
    Msg_1406B4CD0* field5_;   // 0x48
    Msg_1406B4DF0* field6_;   // 0x50
    Msg_1406B4F10* field7_;   // 0x58

    inline Msg_1406A33C0* mutable_field1() { return static_cast<Msg_1406A33C0*>(sub_00000001406A8DE0(this)); }
    inline Object_1406B63B0* mutable_field2() { return static_cast<Object_1406B63B0*>(sub_000000014006E7E0(this)); }
    inline Msg_1406B4A90* add_field3() { return static_cast<Msg_1406B4A90*>(sub_00000001406B5A00(&field3_)); }
    inline Msg_1406B4BB0* mutable_field4() { return static_cast<Msg_1406B4BB0*>(sub_00000001406B1F60(this)); }
    inline Msg_1406B4CD0* mutable_field5() { return static_cast<Msg_1406B4CD0*>(sub_00000001406B2000(this)); }
    inline Msg_1406B4DF0* mutable_field6() { return static_cast<Msg_1406B4DF0*>(sub_00000001406B20A0(this)); }
    inline Msg_1406B4F10* mutable_field7() { return static_cast<Msg_1406B4F10*>(sub_0000000143E7EEF0(this)); }
};

// 0x0000000143BE3D70
bool sub_0000000143BE3D70(Message_1406B6DA0* pThis, ::google::protobuf::io::CodedInputStream* input)
{
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // field 1 (msg)
      case 1: {
        if (tag == 10) {
          DO_(sub_0000000143BCC450(input, pThis->mutable_field1()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_field2;
        break;
      }

      // field 2 (msg)
      case 2: {
        if (tag == 18) {
         parse_field2:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, pThis->mutable_field2()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_field3;
        break;
      }

      // field 3 (msg)
      case 3: {
        if (tag == 26) {
         parse_field3:
          DO_(sub_0000000143BE5C50(input, pThis->add_field3()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_field3;
        if (input->ExpectTag(34)) goto parse_field4;
        break;
      }

      // field 4 (msg)
      case 4: {
        if (tag == 34) {
         parse_field4:
          DO_(sub_0000000143BE5AB0(input, pThis->mutable_field4()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_field5;
        break;
      }

      // field 5 (msg)
      case 5: {
        if (tag == 42) {
         parse_field5:
          DO_(sub_0000000143BE5B80(input, pThis->mutable_field5()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_field6;
        break;
      }

      // field 6 (msg)
      case 6: {
        if (tag == 50) {
         parse_field6:
          DO_(sub_0000000143BE5910(input, pThis->mutable_field6()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_field7;
        break;
      }

      // field 7 (msg)
      case 7: {
        if (tag == 58) {
         parse_field7:
          DO_(sub_0000000143BE59E0(input, pThis->mutable_field7()));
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
              input, tag, &pThis->_unknown_fields_));
        break;
      }
    }
  }
success:
  return true;
failure:
  return false;
#undef DO_
}
