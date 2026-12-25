// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141111190;
struct Object_141111190_1;
struct Object_141111190_1
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_141111190
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};

// 0x0000000141111190
float sub_0000000141111190(Object_141111190_1** pArg1, Object_141111190* pArg2)
{
    return pArg2->f0C - (*pArg1)->f04;
}
