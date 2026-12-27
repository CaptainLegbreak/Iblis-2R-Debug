// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct pmTextureViewDesc;
struct pmTextureDesc;
struct pmTextureDesc
{
    unsigned char type;                     // 0x00
    char _unk0x01[0x7];
    unsigned char format;                   // 0x08
    char _unk0x09[0x17];
    unsigned int arrayLayers;               // 0x20
    int mipLevels;                          // 0x24
};
struct pmTextureViewDesc
{
    char _unk0x00[0x8];
    unsigned char type;                     // 0x08
    unsigned char format;                   // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

// 0x00000001432E2BC0
void sub_00000001432E2BC0(pmTextureDesc* texDesc, pmTextureViewDesc* viewDesc)
{
    if (Byte(viewDesc->type) != Byte(9))
        texDesc->type = viewDesc->type;
    if (Byte(viewDesc->format) != Byte(136))
        texDesc->format = viewDesc->format;
    if (viewDesc->n10 != 0)
        texDesc->mipLevels = viewDesc->n10 + viewDesc->n0C;
    if (viewDesc->n18 != 0)
    {
        texDesc->arrayLayers = viewDesc->n18 + viewDesc->n14;
        if (Byte(texDesc->type) == Byte(6) || Byte(texDesc->type) == Byte(7))
            texDesc->arrayLayers /= 6;
    }
}
