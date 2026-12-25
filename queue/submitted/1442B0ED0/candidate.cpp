// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B0ED0;
struct Object_1442B0ED0_1;
struct Object_1442B0ED0_2;
struct Object_1442B0ED0_3;
struct Object_1442B0ED0_3
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};
struct Object_1442B0ED0_2
{
    char _unk0x00[0x1B0];
    Object_1442B0ED0_1* ap1B0[1];           // 0x1B0
};
struct Object_1442B0ED0_1
{
    char _unk0x00[0x1A38];
    Object_1442B0ED0_3* p1A38;              // 0x1A38
};
struct Object_1442B0ED0
{
    char _unk0x00[0x8];
};

// 0x00000001442B0ED0
int sub_00000001442B0ED0(Object_1442B0ED0_2* pArg1, Object_1442B0ED0* pArg2)
{
    ++pArg2;
    int* pLocal1 = *(int**)((char*)pArg2 - 8);
    Object_1442B0ED0_1* pLocal2 = pArg1->ap1B0[0];
    if (pLocal1 && pLocal2)
    {
        Object_1442B0ED0_3* pLocal3 = pLocal2->p1A38;
        if (!pLocal3)
            return 1;
        *pLocal1 = pLocal3->n88;
        return 0;
    }
    else
        return 8;
}
