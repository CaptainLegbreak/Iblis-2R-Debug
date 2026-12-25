// iblis: std:c++17
// A protobuf 2.6 generated message: MergePartialFromCodedStream as protoc 2.6.1 writes it (drafted by
// tools/pbgen.py from the fields the original reads).
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/message.h"
#include "google/protobuf/unknown_field_set.h"
#include "google/protobuf/wire_format_lite.h"
#include "google/protobuf/generated_message_util.h"
#include "google/protobuf/wire_format.h"

struct Helper_0000000140BE5690;
struct CodedInput_1411A7D50;
struct Message_141109970;
bool sub_0000000144B7F970(CodedInput_1411A7D50* input, Message_141109970* value);   // 0x0000000144B7F970
bool sub_0000000143BD3E60(::google::protobuf::io::CodedInputStream* input, ::google::protobuf::uint32* value);   // 0x0000000143BD3E60

// The part of a sub-message seen here: it is deleted through its first virtual function.
struct Owned_1411C8980
{
    virtual void Destroy(unsigned int nFlags);
};

// a message whose two fields share one place (a oneof)
class Message_1411C8980 : public ::google::protobuf::Message
{
public:
    enum KindCase { kField1 = 1, kField2 = 2, KIND_NOT_SET = 0 };

    inline ::google::protobuf::UnknownFieldSet* mutable_unknown_fields() { return &_unknown_fields_; }
    Helper_0000000140BE5690* mutable_field2();   // 0x0000000144DAE730
    inline KindCase kind_case() const { return KindCase(_oneof_case_[0]); }
    void clear_kind();   // 0x0000000144DAA6B0

    Message_1411C8980();

    bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);

private:
    inline void set_has_field1() { _oneof_case_[0] = kField1; }

    ::google::protobuf::UnknownFieldSet _unknown_fields_;
    ::google::protobuf::uint32 _has_bits_[1];
    mutable int _cached_size_;
    union
    {
        ::google::protobuf::uint32 field1_;
        Owned_1411C8980* field2_;
    } kind_;                                // 0x18
    ::google::protobuf::uint32 _oneof_case_[1];   // 0x20
};

// 0x0000000144DAA2D0
bool Message_1411C8980::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input)
{
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 field1 = 1;
      case 1: {
        if (tag == 8) {
          clear_kind();
          DO_(sub_0000000143BD3E60(input, &kind_.field1_));
          set_has_field1();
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
          DO_(sub_0000000144B7F970((CodedInput_1411A7D50*)input, (Message_141109970*)(mutable_field2())));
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
