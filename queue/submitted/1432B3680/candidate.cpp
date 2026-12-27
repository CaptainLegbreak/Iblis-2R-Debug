// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1432B4500;
struct Object_1432B4500
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

namespace pmPackedTextureDesc {
int Type(Object_1432B4500*);   // 0x00000001432B4500
}

namespace pmPackedTextureDesc { int ArrayLayers(Object_1432B4500* pArg1); }

// 0x00000001432B3680
int pmPackedTextureDesc::ArrayLayers(Object_1432B4500* pArg1)
{
    return Byte(pmPackedTextureDesc::Type(pArg1)) != Byte(8) ? (pArg1->n04 >> 12 & 0x7FF) + 1 : 1;
}
