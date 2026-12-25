// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA8100;
struct Object_142EA8100
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};

// 0x0000000142EA8100
bool sub_0000000142EA8100(Object_142EA8100* pArg1)
{
    return (pArg1->n1A & 2) != 0 ? true : false;
}
