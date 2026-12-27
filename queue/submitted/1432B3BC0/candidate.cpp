// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3BC0;
struct Object_1432B3BC0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

namespace pmPackedTextureDesc { int MipLevels(Object_1432B3BC0* pArg1); }

// 0x00000001432B3BC0
int pmPackedTextureDesc::MipLevels(Object_1432B3BC0* pArg1)
{
    return (pArg1->n04 >> 23 & 0xF) + 1;
}
