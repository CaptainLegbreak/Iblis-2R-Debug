// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BB5C0;
struct Object_1442BB5C0_1;
struct Object_1442BB5C0_2;
struct Object_1442BB5C0_2
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
};
struct Object_1442BB5C0_1
{
    char _unk0x00[0x780];
    Object_1442BB5C0_2 at780[1];            // 0x780
    char _unk0x810[0x1B0];
    int an9C0[1];                           // 0x9C0
    char _unk0x9C4[0x10];
    int n9D4;                               // 0x9D4
    char _unk0x9D8[0x1D0];
    int nBA8;                               // 0xBA8
};
struct Object_1442BB5C0
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x242B];
    unsigned int n36EC;                     // 0x36EC
    char _unk0x36F0[0x48];
    int an3738[1];                          // 0x3738
    char _unk0x373C[0xC0];
    int n37FC;                              // 0x37FC
};

int sub_00000001442BB090(void*);   // 0x00000001442BB090
void sub_00000001443B1CF0(void*, void*);   // 0x00000001443B1CF0

// 0x00000001442BB5C0
int sub_00000001442BB5C0(Object_1442BB5C0* pArg1)
{
    if (pArg1->n37FC == 0 && pArg1->n36EC <= 1 && pArg1->an3738[0] == 0)
    {
        Object_1442BB5C0_1* pLocal1 = (Object_1442BB5C0_1*)(&pArg1->n12C0);
        if (pLocal1->an9C0[pLocal1->n9D4] > 1)
        {
            int nLocal2 = pLocal1->n9D4;
            --pLocal1->an9C0[nLocal2];
            pLocal1->n9D4 = sub_00000001442BB090(pLocal1);
            sub_00000001443B1CF0(&pLocal1->at780[nLocal2], &pLocal1->at780[pLocal1->n9D4]);
        }
        pLocal1->at780[pLocal1->n9D4].n88 = 1;
        pLocal1->nBA8 = 0;
        return 0;
    }
    return 1;
}
