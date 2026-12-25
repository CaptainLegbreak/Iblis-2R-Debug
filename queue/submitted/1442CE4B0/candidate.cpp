// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CE4B0;
struct Object_1442CE4B0_1;
struct Object_1442CE4B0_2;
struct Object_1442CE4B0_2
{
    char _unk0x00[0x90];
};
struct Object_1442CE4B0_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x459F];
    int n4810;                              // 0x4810
};
struct Object_1442CE4B0
{
    char _unk0x00[0x188];
    Object_1442CE4B0_2* p188;               // 0x188
    char _unk0x190[0x1AC];
    int n33C;                               // 0x33C
};

void sub_00000001401FA900();   // 0x00000001401FA900

// 0x00000001442CE4B0
int sub_00000001442CE4B0(Object_1442CE4B0_1* pArg1, Object_1442CE4B0_2* pArg2, void* pArg3)
{
    Object_1442CE4B0* pLocal1 = (Object_1442CE4B0*)(&pArg1->n270);
    int nLocal2 = -1;
    if (pArg1->n4810 == 1)
        return nLocal2;
    pArg1->n4810 = 1;
    if (pLocal1->n33C == 0)
        return nLocal2;
    pArg1->n4810 = 1;
    *pArg2 = *pLocal1->p188;
    nLocal2 = 0;
    sub_00000001401FA900();
    return nLocal2;
}
