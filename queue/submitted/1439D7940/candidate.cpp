// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7940;
struct Object_1439D7940
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1439D7940* p10;                  // 0x10
};

// 0x00000001439D7940
int sub_00000001439D7940(Object_1439D7940** pArg1, Object_1439D7940* pArg2)
{
    pArg2->p10 = *pArg1;
    if (*pArg1)
        pArg2->n08 = (*pArg1)->n08 + 1;
    else
        pArg2->n08 = 1;
    *pArg1 = pArg2;
    return pArg2->n08;
}
