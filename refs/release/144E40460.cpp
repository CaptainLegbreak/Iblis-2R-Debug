// Starting point from Iblis-2R, Release 0x1411EF9A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// non-original: internal linkage tells the compiler what link-time code generation knew, that no pointer reaches this global.
struct IAllocator;
static IAllocator* g_pAllocator;
// A protobuf 2.6 generated message: MergePartialFromCodedStream as protoc 2.6.1 writes it (written from the tags, readers
// and accessors the original uses).
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/message.h"
#include "google/protobuf/unknown_field_set.h"
#include "google/protobuf/wire_format_lite.h"
#include "google/protobuf/generated_message_util.h"
#include "google/protobuf/repeated_field.h"
// the varint and limit functions of coded_stream.cc are inlined at every sub-message here
#define inline __forceinline
#include "google/protobuf/io/coded_stream_ltcg.h"
#include "google/protobuf/wire_format_lite_inl.h"
#undef inline
#include "google/protobuf/wire_format.h"

bool sub_0000000143BD3E60(::google::protobuf::io::CodedInputStream* input, ::google::protobuf::uint32* value);   // 0x0000000143BD3E60
void sub_0000000140A03340(void* a1, void* a2, __int64 a3);
struct SubMessage_141115590;
struct Message_141115590;
SubMessage_141115590* sub_0000000141115590(Message_141115590* pThis);
bool sub_0000000144BB3540(::google::protobuf::io::CodedInputStream* input, SubMessage_141115590* value);   // 0x0000000144BB3540
struct Message_1411F22E0;
bool sub_0000000144E445A0(Message_1411F22E0* pThis, ::google::protobuf::io::CodedInputStream* input);   // 0x0000000144E445A0
struct Message_1411F22E0
{
    inline bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) { return sub_0000000144E445A0(this, input); }
};
struct SubMessage_1411ED240;
struct Message_1411ED240;
SubMessage_1411ED240* sub_0000000144E4F290(Message_1411ED240* pThis);   // 0x0000000144E4F290
struct Message_1410A4AB0;
struct Owner_1410A4AB0;
Message_1410A4AB0* sub_00000001410A4AB0(Owner_1410A4AB0* pThis);
struct Message_1411F4CD0;
bool sub_00000001411F4CD0(::google::protobuf::io::CodedInputStream* input, Message_1411F4CD0* value);

struct Message_1411EF9A0
{
    const void* pVtbl;                                      // 0x00
    ::google::protobuf::UnknownFieldSet _unknown_fields_;   // 0x08
    ::google::protobuf::uint32 _has_bits_[1];               // 0x10
    char unk0x14[0x14];
    bool field3_;                                           // 0x28
    char unk0x29[0x3];
    int field4_;                                            // 0x2C
};

// 0x0000000144E40460
bool sub_0000000144E40460(Message_1411EF9A0* pThis, ::google::protobuf::io::CodedInputStream* input)
{
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional message field1 = 1;
      case 1: {
        if (tag == 10) {
          DO_(sub_0000000144BB3540(input, reinterpret_cast<SubMessage_141115590*>(sub_0000000141115590(reinterpret_cast<Message_141115590*>(pThis)))));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_field2;
        break;
      }

      // optional message field2 = 2;
      case 2: {
        if (tag == 18) {
         parse_field2:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, reinterpret_cast<Message_1411F22E0*>(sub_0000000144E4F290(reinterpret_cast<Message_1411ED240*>(pThis)))));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_field3;
        break;
      }

      // optional bool field3 = 3;
      case 3: {
        if (tag == 24) {
         parse_field3:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &pThis->field3_)));
          pThis->_has_bits_[0] |= 0x00000004u;
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_field4;
        break;
      }

      // optional enum field4 = 4;
      case 4: {
        if (tag == 32) {
         parse_field4:
          {
            int value;
            DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
            switch (value) {
              case 0:
              case 1:
                pThis->_has_bits_[0] |= 0x00000008u;
                pThis->field4_ = value;
                break;
              default:
                sub_0000000140A03340(&pThis->_unknown_fields_, reinterpret_cast<void*>((unsigned long long)4), value);
                break;
            }
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_field5;
        break;
      }

      // optional message field5 = 5;
      case 5: {
        if (tag == 42) {
         parse_field5:
          DO_(sub_00000001411F4CD0(input, reinterpret_cast<Message_1411F4CD0*>(sub_00000001410A4AB0(reinterpret_cast<Owner_1410A4AB0*>(pThis)))));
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
