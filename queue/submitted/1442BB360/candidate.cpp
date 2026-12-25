// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BB360;
struct Object_1442BB360_1;
struct Object_1442BB360_1
{
    char _unk0x00[0x90];
};
struct Object_1442BB360
{
    char _unk0x00[0x778];
    Object_1442BB360_1* p778;               // 0x778
    Object_1442BB360_1 at780[1];            // 0x780
    char _unk0x810[0x1B0];
    int an9C0[1];                           // 0x9C0
    char _unk0x9C4[0xC];
    int n9D0;                               // 0x9D0
    int n9D4;                               // 0x9D4
    int n9D8;                               // 0x9D8
    int n9DC;                               // 0x9DC
    char _unk0x9E0[0xF4C];
    int n192C;                              // 0x192C
    int n1930;                              // 0x1930
    int n1934;                              // 0x1934
    int n1938;                              // 0x1938
    int n193C;                              // 0x193C
};

void sub_00000001442BB120(void*, void*, int);   // 0x00000001442BB120

// 0x00000001442BB360
int sub_00000001442BB360(Object_1442BB360* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n193C != 0)
    {
        int nLocal2 = 0;
        if (pArg1->n193C == 1)
            nLocal2 = pArg1->n9D4;
        else if (pArg1->n193C == 2)
            nLocal2 = pArg1->n9D8;
        else
            nLocal1 = -1;
        sub_00000001442BB120(pArg1->an9C0, &pArg1->n9DC, nLocal2);
    }
    if (pArg1->n1938 != 0)
    {
        int nLocal3 = 0;
        if (pArg1->n1938 == 1)
            nLocal3 = pArg1->n9D4;
        else if (pArg1->n1938 == 2)
            nLocal3 = pArg1->n9DC;
        else
            nLocal1 = -1;
        sub_00000001442BB120(pArg1->an9C0, &pArg1->n9D8, nLocal3);
    }
    if (pArg1->n1930 != 0)
        sub_00000001442BB120(pArg1->an9C0, &pArg1->n9D8, pArg1->n9D0);
    if (pArg1->n1934 != 0)
        sub_00000001442BB120(pArg1->an9C0, &pArg1->n9DC, pArg1->n9D0);
    if (pArg1->n192C != 0)
    {
        sub_00000001442BB120(pArg1->an9C0, &pArg1->n9D4, pArg1->n9D0);
        pArg1->p778 = &pArg1->at780[pArg1->n9D4];
    }
    else
        pArg1->p778 = &pArg1->at780[pArg1->n9D0];
    --pArg1->an9C0[pArg1->n9D0];
    return nLocal1;
}
