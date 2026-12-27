// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace google { namespace protobuf { namespace io { namespace CodedOutputStream {
void* WriteLittleEndian64ToArray(void*, void*);   // 0x0000000144BB5830
} } } }
void* sub_0000000144BBF570(double);   // 0x0000000144BBF570

// 0x0000000144BBF690
void* sub_0000000144BBF690(double dArg1, void* pArg2)
{
    return google::protobuf::io::CodedOutputStream::WriteLittleEndian64ToArray(sub_0000000144BBF570(dArg1), pArg2);
}
