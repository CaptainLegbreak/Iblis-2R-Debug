// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BABB0;
struct Object_1442BABB0_1;
struct Object_1442BABB0_2;
struct Object_1442BABB0_3;
struct Object_1442BABB0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1442BABB0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x74];
};
struct Object_1442BABB0_1
{
    char _unk0x00[0x12C0];
    int n12C0;                              // 0x12C0
};
struct Object_1442BABB0
{
    char _unk0x00[0x780];
    Object_1442BABB0_2 at780[1];            // 0x780
    char _unk0x810[0x1C4];
    int n9D4;                               // 0x9D4
    int n9D8;                               // 0x9D8
    int n9DC;                               // 0x9DC
};

extern char g_0000000149CA9BD0[];   // 0x0000000149CA9BD0
extern char g_0000000149CA9BE8[];   // 0x0000000149CA9BE8
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void sub_00000001443B1CF0(void*, void*);   // 0x00000001443B1CF0

// 0x00000001442BABB0
int sub_00000001442BABB0(Object_1442BABB0_1* pArg1, int nArg2, Object_1442BABB0_3* pArg3)
{
    Object_1442BABB0* pLocal1 = (Object_1442BABB0*)(&pArg1->n12C0);
    int nLocal2;
    if (nArg2 == 1)
        nLocal2 = pLocal1->n9D4;
    else if (nArg2 == 2)
        nLocal2 = pLocal1->n9D8;
    else if (nArg2 == 4)
        nLocal2 = pLocal1->n9DC;
    else
    {
        sub_00000001442AECE0(&pArg1->n12C0, 1, g_0000000149CA9BD0);
        return pArg1->n12C0;
    }
    if (pLocal1->at780[nLocal2].n04 != pArg3->n04 || pLocal1->at780[nLocal2].n00 != pArg3->n00 || pLocal1->at780[nLocal2].n18 != pArg3->n18 || pLocal1->at780[nLocal2].n14 != pArg3->n14)
        sub_00000001442AECE0(&pArg1->n12C0, 1, g_0000000149CA9BE8);
    else
        sub_00000001443B1CF0(&pLocal1->at780[nLocal2], pArg3);
    return pArg1->n12C0;
}
