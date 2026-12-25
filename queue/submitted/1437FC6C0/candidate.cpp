// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FC6C0;
struct Object_1437FC6C0_1;
struct Object_1437FC6C0_1
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_1437FC6C0
{
    char _unk0x00[0x28];
    Object_1437FC6C0_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FC6C0
int sub_00000001437FC6C0(Object_1437FC6C0* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FC6C0_1* pLocal1 = pArg1->p28;
    if (nArg2 < 0)
    {
        pLocal1->n48 = 0;
        pLocal1->n4C = 0;
        return 0;
    }
    if (nArg2 > 16 || (unsigned int)(pLocal1->n4C + nArg2) > 32)
        return -2;
    nArg3 &= (1 << nArg2) - 1;
    pLocal1->n48 = (nArg3 << pLocal1->n4C) + pLocal1->n48;
    pLocal1->n4C += nArg2;
    return 0;
}
