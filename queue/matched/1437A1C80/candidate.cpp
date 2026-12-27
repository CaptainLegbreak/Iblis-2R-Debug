// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437A1C00;
struct Object_1437A1C00
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

namespace _bcObjectPoolBlock {
int Capacity(Object_1437A1C00*);   // 0x00000001437A1C00
}

namespace _bcObjectPoolBlock { bool IsEmpty(Object_1437A1C00* pArg1); }

// 0x00000001437A1C80
bool _bcObjectPoolBlock::IsEmpty(Object_1437A1C00* pArg1)
{
    return pArg1->n20 == _bcObjectPoolBlock::Capacity(pArg1);
}
