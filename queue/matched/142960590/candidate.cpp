// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142960590;
struct Object_142960590
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
    float f18;                              // 0x18
};

// 0x0000000142960590
float sub_0000000142960590(Object_142960590* pArg1, float fArg2)
{
    return fArg2 / (pArg1->f18 - pArg1->f14);
}
