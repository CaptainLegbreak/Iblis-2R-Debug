// iblis: std:c++17
// A protobuf 2.6 generated message: MergePartialFromCodedStream as protoc 2.6.1 writes it (drafted by
// tools/pbgen.py from the fields the original reads).
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/message.h"
#include "google/protobuf/unknown_field_set.h"
#include "google/protobuf/wire_format_lite.h"
#include "google/protobuf/wire_format.h"

class Message_1406ACD30;
bool sub_0000000143BD3D90(::google::protobuf::io::CodedInputStream* input, Message_1406ACD30* value);   // 0x0000000143BD3D90
class Message_1406D9250;
bool sub_0000000143BCC450(::google::protobuf::io::CodedInputStream* input, Message_1406D9250* value);   // 0x0000000143BCC450
class Message_1406E0300;
bool sub_0000000143BCBD00(::google::protobuf::io::CodedInputStream* input, Message_1406E0300* value);   // 0x0000000143BCBD00
class Message_1406E6870;
bool sub_0000000143BCC040(::google::protobuf::io::CodedInputStream* input, Message_1406E6870* value);   // 0x0000000143BCC040
class Message_1406A7340;
bool sub_0000000143BCC1E0(::google::protobuf::io::CodedInputStream* input, Message_1406A7340* value);   // 0x0000000143BCC1E0
class Message_1406E5740;
bool sub_0000000143BCBA90(::google::protobuf::io::CodedInputStream* input, Message_1406E5740* value);   // 0x0000000143BCBA90
class Message_1406DA740;
bool sub_0000000143BCBB60(::google::protobuf::io::CodedInputStream* input, Message_1406DA740* value);   // 0x0000000143BCBB60
class Message_1406E1540;
bool sub_0000000143BCBC30(::google::protobuf::io::CodedInputStream* input, Message_1406E1540* value);   // 0x0000000143BCBC30
class Message_1406E7910;
bool sub_0000000143BCBEA0(::google::protobuf::io::CodedInputStream* input, Message_1406E7910* value);   // 0x0000000143BCBEA0
class Message_1406A79B0;
bool sub_0000000143BCBF70(::google::protobuf::io::CodedInputStream* input, Message_1406A79B0* value);   // 0x0000000143BCBF70
class Message_1406DDA00;
bool sub_0000000143BCC110(::google::protobuf::io::CodedInputStream* input, Message_1406DDA00* value);   // 0x0000000143BCC110
class Message_1406E37C0;
bool sub_0000000143BCC2B0(::google::protobuf::io::CodedInputStream* input, Message_1406E37C0* value);   // 0x0000000143BCC2B0
class Message_1406E2780;
bool sub_0000000143BCC380(::google::protobuf::io::CodedInputStream* input, Message_1406E2780* value);   // 0x0000000143BCC380
bool sub_0000000143BD3E60(::google::protobuf::io::CodedInputStream* input, ::google::protobuf::uint32* value);   // 0x0000000143BD3E60

// the message whose vtable at slot 0 has 0x00000001406AAFB0 (its deleting destructor)
class Object_1406AAFB0 : public ::google::protobuf::Message
{
public:
    inline ::google::protobuf::UnknownFieldSet* mutable_unknown_fields() { return &_unknown_fields_; }
    Message_1406ACD30* mutable_field1();   // 0x0000000143BD4F50
    Message_1406D9250* mutable_field2();   // 0x0000000143BD50B0
    Message_1406E0300* mutable_field3();   // 0x0000000143BD4B60
    Message_1406E6870* mutable_field4();   // 0x0000000143BD4D10
    Message_1406A7340* mutable_field5();   // 0x0000000143BD4E30
    Message_1406E5740* mutable_field6();   // 0x0000000143BD49B0
    Message_1406DA740* mutable_field7();   // 0x0000000143BD4A40
    Message_1406E1540* mutable_field8();   // 0x0000000143BD4AD0
    Message_1406E7910* mutable_field9();   // 0x0000000143BD4BF0
    Message_1406A79B0* mutable_field10();   // 0x0000000143BD4C80
    Message_1406DDA00* MutableChild();   // 0x0000000143BD4DA0
    Message_1406E37C0* mutable_field12();   // 0x0000000143BD4EC0
    Message_1406E2780* mutable_field13();   // 0x0000000143BD4FE0

    Object_1406AAFB0();

    bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);

private:
    inline void set_has_field14() { _has_bits_[0] |= 0x00002000u; }
    inline void set_has_field15() { _has_bits_[0] |= 0x00004000u; }

    ::google::protobuf::UnknownFieldSet _unknown_fields_;
    ::google::protobuf::uint32 _has_bits_[1];
    mutable int _cached_size_;
    Message_1406ACD30* field1_;
    Message_1406D9250* field2_;
    Message_1406E0300* field3_;
    Message_1406E6870* field4_;
    Message_1406A7340* field5_;
    Message_1406E5740* field6_;
    Message_1406DA740* field7_;
    Message_1406E1540* field8_;
    Message_1406E7910* field9_;
    Message_1406A79B0* field10_;
    Message_1406DDA00* field11_;
    Message_1406E37C0* field12_;
    Message_1406E2780* field13_;
    ::google::protobuf::uint32 field14_;
    ::google::protobuf::uint32 field15_;
};

// 0x0000000143BD1C70
bool Object_1406AAFB0::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input)
{
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional Message_1406ACD30 field1 = 1;
      case 1: {
        if (tag == 10) {
          DO_(sub_0000000143BD3D90(input, mutable_field1()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_field2;
        break;
      }

      // optional Message_1406D9250 field2 = 2;
      case 2: {
        if (tag == 18) {
         parse_field2:
          DO_(sub_0000000143BCC450(input, mutable_field2()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_field3;
        break;
      }

      // optional Message_1406E0300 field3 = 3;
      case 3: {
        if (tag == 26) {
         parse_field3:
          DO_(sub_0000000143BCBD00(input, mutable_field3()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_field4;
        break;
      }

      // optional Message_1406E6870 field4 = 4;
      case 4: {
        if (tag == 34) {
         parse_field4:
          DO_(sub_0000000143BCC040(input, mutable_field4()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_field5;
        break;
      }

      // optional Message_1406A7340 field5 = 5;
      case 5: {
        if (tag == 42) {
         parse_field5:
          DO_(sub_0000000143BCC1E0(input, mutable_field5()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_field6;
        break;
      }

      // optional Message_1406E5740 field6 = 6;
      case 6: {
        if (tag == 50) {
         parse_field6:
          DO_(sub_0000000143BCBA90(input, mutable_field6()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_field7;
        break;
      }

      // optional Message_1406DA740 field7 = 7;
      case 7: {
        if (tag == 58) {
         parse_field7:
          DO_(sub_0000000143BCBB60(input, mutable_field7()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_field8;
        break;
      }

      // optional Message_1406E1540 field8 = 8;
      case 8: {
        if (tag == 66) {
         parse_field8:
          DO_(sub_0000000143BCBC30(input, mutable_field8()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_field9;
        break;
      }

      // optional Message_1406E7910 field9 = 9;
      case 9: {
        if (tag == 74) {
         parse_field9:
          DO_(sub_0000000143BCBEA0(input, mutable_field9()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_field10;
        break;
      }

      // optional Message_1406A79B0 field10 = 10;
      case 10: {
        if (tag == 82) {
         parse_field10:
          DO_(sub_0000000143BCBF70(input, mutable_field10()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(90)) goto parse_field11;
        break;
      }

      // optional Message_1406DDA00 field11 = 11;
      case 11: {
        if (tag == 90) {
         parse_field11:
          DO_(sub_0000000143BCC110(input, MutableChild()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_field12;
        break;
      }

      // optional Message_1406E37C0 field12 = 12;
      case 12: {
        if (tag == 98) {
         parse_field12:
          DO_(sub_0000000143BCC2B0(input, mutable_field12()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_field13;
        break;
      }

      // optional Message_1406E2780 field13 = 13;
      case 13: {
        if (tag == 106) {
         parse_field13:
          DO_(sub_0000000143BCC380(input, mutable_field13()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(112)) goto parse_field14;
        break;
      }

      // optional uint32 field14 = 14;
      case 14: {
        if (tag == 112) {
         parse_field14:
          DO_((sub_0000000143BD3E60(input, &field14_)));
          set_has_field14();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(120)) goto parse_field15;
        break;
      }

      // optional uint32 field15 = 15;
      case 15: {
        if (tag == 120) {
         parse_field15:
          DO_((sub_0000000143BD3E60(input, &field15_)));
          set_has_field15();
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
  return true;
failure:
  return false;
#undef DO_
}
