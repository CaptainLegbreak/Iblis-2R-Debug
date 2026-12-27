// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B4500;
struct Object_1432B4500
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

namespace pmPackedTextureDesc { int Type(Object_1432B4500* pArg1); }

// 0x00000001432B4500
int pmPackedTextureDesc::Type(Object_1432B4500* pArg1)
{
    return pArg1->n04 & 0xF;
}
