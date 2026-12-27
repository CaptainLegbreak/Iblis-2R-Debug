// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437A1C00;
struct Object_1437A1C00
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    int n1C;                                // 0x1C
};

namespace _bcObjectPoolBlock { int Capacity(Object_1437A1C00* pArg1); }

// 0x00000001437A1C00
int _bcObjectPoolBlock::Capacity(Object_1437A1C00* pArg1)
{
    return pArg1->n18 / pArg1->n1C;
}
