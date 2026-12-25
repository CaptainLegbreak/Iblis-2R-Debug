// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141111310;
struct Object_141111310_1;
struct Object_141111310_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_141111310
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};

// 0x0000000141111310
float sub_0000000141111310(Object_141111310_1** pArg1, Object_141111310* pArg2)
{
    return pArg2->f04 - (*pArg1)->f0C;
}
