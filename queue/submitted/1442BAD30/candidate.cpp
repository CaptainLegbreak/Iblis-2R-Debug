// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BAD30;
struct Object_1442BAD30_1;
struct Object_1442BAD30_2;
struct Object_1442BAD30_3;
struct Object_1442BAD30_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1442BAD30_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x74];
};
struct Object_1442BAD30_1
{
    char _unk0x00[0x12C0];
    int n12C0;                              // 0x12C0
};
struct Object_1442BAD30
{
    char _unk0x00[0x780];
    Object_1442BAD30_2 at780[1];            // 0x780
    char _unk0x810[0x1B0];
    int an9C0[1];                           // 0x9C0
    char _unk0x9C4[0x10];
    unsigned char n9D4;                     // 0x9D4
    char _unk0x9D5[0x3];
    unsigned char n9D8;                     // 0x9D8
    char _unk0x9D9[0x3];
    unsigned char n9DC;                     // 0x9DC
};

extern char g_0000000149CA9C08[];   // 0x0000000149CA9C08
extern char g_0000000149CA9C20[];   // 0x0000000149CA9C20
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442BB090(void*);   // 0x00000001442BB090
void sub_00000001442BB120(void*, void*, int);   // 0x00000001442BB120
void sub_00000001443B1CF0(void*, void*);   // 0x00000001443B1CF0

// 0x00000001442BAD30
int sub_00000001442BAD30(Object_1442BAD30_1* pArg1, int nArg2, Object_1442BAD30_3* pArg3)
{
    Object_1442BAD30* pLocal1 = (Object_1442BAD30*)(&pArg1->n12C0);
    int* pLocal2 = nullptr;
    if (nArg2 == 1)
        pLocal2 = (int*)(&pLocal1->n9D4);
    else if (nArg2 == 2)
        pLocal2 = (int*)(&pLocal1->n9D8);
    else if (nArg2 == 4)
        pLocal2 = (int*)(&pLocal1->n9DC);
    else
    {
        sub_00000001442AECE0(&pArg1->n12C0, 1, g_0000000149CA9C08);
        return pArg1->n12C0;
    }
    if (pLocal1->at780[*pLocal2].n04 != pArg3->n04 || pLocal1->at780[*pLocal2].n00 != pArg3->n00 || pLocal1->at780[*pLocal2].n18 != pArg3->n18 || pLocal1->at780[*pLocal2].n14 != pArg3->n14)
        sub_00000001442AECE0(&pArg1->n12C0, 1, g_0000000149CA9C20);
    else
    {
        int nLocal3 = sub_00000001442BB090(pLocal1);
        --pLocal1->an9C0[nLocal3];
        sub_00000001442BB120(pLocal1->an9C0, pLocal2, nLocal3);
        sub_00000001443B1CF0(pArg3, &pLocal1->at780[*pLocal2]);
    }
    return pArg1->n12C0;
}
