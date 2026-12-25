// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142974EA0;
struct Object_142974EA0_1;
struct Object_142974EA0_1
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_142974EA0
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};

// 0x0000000142974EA0
int sub_0000000142974EA0(Object_142974EA0* pArg1, Object_142974EA0_1* pArg2)
{
    Object_142974EA0* pLocal1 = pArg1;
    Object_142974EA0_1* pLocal2 = pArg2;
    return (int)(pLocal1->f14 - pLocal2->f14);
}
