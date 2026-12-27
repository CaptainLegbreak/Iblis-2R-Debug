// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BCD630;
struct Object_143BCD630
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

namespace google { namespace protobuf { namespace io { namespace CodedInputStream { void DecrementRecursionDepth(Object_143BCD630* pArg1); } } } }

// 0x0000000143BCD630
void google::protobuf::io::CodedInputStream::DecrementRecursionDepth(Object_143BCD630* pArg1)
{
    if (pArg1->n38 > 0)
        --pArg1->n38;
}
