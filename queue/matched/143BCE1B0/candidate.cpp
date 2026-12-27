// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BCE1B0;
struct Object_143BCE1B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_00000001456DF130(int, void*);   // 0x00000001456DF130

namespace google { namespace protobuf { namespace io { namespace CodedOutputStream { void* WriteVarint32ToArray(unsigned int value, Object_143BCE1B0* target); } } } }

// 0x0000000143BCE1B0
void* google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(unsigned int value, Object_143BCE1B0* target)
{
    if (value < 128)
    {
        target->n00 = (unsigned char)value;
        return &target->n01;
    }
    else
        return sub_00000001456DF130(value, target);
}
