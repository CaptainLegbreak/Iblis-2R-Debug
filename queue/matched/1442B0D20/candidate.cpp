// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B0D20;
struct Object_1442B0D20_1;
struct Object_1442B0D20_2;
struct Object_1442B0D20_2
{
    char _unk0x00[0x2BEC];
    int n2BEC;                              // 0x2BEC
    int n2BF0;                              // 0x2BF0
    int n2BF4;                              // 0x2BF4
};
struct Object_1442B0D20_1
{
    char _unk0x00[0x1A8];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x4];
    Object_1442B0D20_2* ap1B0[1];           // 0x1B0
};
struct Object_1442B0D20
{
    char _unk0x00[0x8];
};

// 0x00000001442B0D20
int sub_00000001442B0D20(Object_1442B0D20_1* pArg1, Object_1442B0D20* pArg2)
{
    ++pArg2;
    int* pLocal1 = *(int**)((char*)pArg2 - 8);
    if (pLocal1 && pArg1->n1A8 == 0)
    {
        Object_1442B0D20_2* pLocal2 = pArg1->ap1B0[0];
        *pLocal1 = pLocal2->n2BF4 * 4 + (pLocal2->n2BF0 << 1) + pLocal2->n2BEC;
        return 0;
    }
    else
        return 8;
}
