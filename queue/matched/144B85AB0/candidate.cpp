// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143BCDAE0(int, int);   // 0x0000000143BCDAE0
void sub_0000000144B85A80(void*, int);   // 0x0000000144B85A80

namespace google { namespace protobuf { namespace internal { namespace WireFormatLite { void WriteTag(int field_number, int type, void* output); } } } }

// 0x0000000144B85AB0
void google::protobuf::internal::WireFormatLite::WriteTag(int field_number, int type, void* output)
{
    sub_0000000144B85A80(output, sub_0000000143BCDAE0(field_number, type));
}
