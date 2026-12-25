// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7BA0;
struct Object_1439D7BA0_1;
struct Object_1439D7BA0_1
{
    char _unk0x00[0x10];
    Object_1439D7BA0* p10;                  // 0x10
};
struct Object_1439D7BA0
{
    char _unk0x00[0x10];
    Object_1439D7BA0* p10;                  // 0x10
    Object_1439D7BA0_1* p18;                // 0x18
};

// 0x00000001439D7BA0
void sub_00000001439D7BA0(Object_1439D7BA0** pArg1, Object_1439D7BA0* pArg2)
{
    if (*pArg1 == pArg2)
    {
        *pArg1 = pArg2->p10;
        return;
    }
    Object_1439D7BA0* pLocal1 = pArg2->p10;
    Object_1439D7BA0_1* pLocal2 = pArg2->p18;
    if (pLocal1)
        pLocal1->p18 = pLocal2;
    pLocal2->p10 = pLocal1;
}
