// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F6440;
struct Object_1442F6440_1;
struct Object_1442F6440_2;
struct Object_1442F6440_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1442F6440_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1442F6440
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    short n04;                              // 0x04
    short n06;                              // 0x06
    char _unk0x08[0x1];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    Object_1442F6440_2 at0C[1];             // 0x0C
};

extern Object_1442F6440_1 g_0000000149CAC200[];   // 0x0000000149CAC200
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001442F6440
int sub_00000001442F6440(Object_1442F6440* pArg1, int* pArg2)
{
    if (pArg1->n09)
    {
        pArg2[3] = 1;
        pArg2[2] = 1;
        pArg2[1] = 1;
        pArg2[0] = 1;
    }
    else if (pArg1->n00 == 9)
    {
        for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
        {
            pArg2[nLocal1] = 1;
            for (int nLocal2 = 0; nLocal2 < 4 && pArg2[nLocal2] != 0; ++nLocal2)
            {
                pArg2[nLocal1] &= pArg1->at0C[(&g_0000000149CAC200[nLocal1])->an00[nLocal2]].n00 <= 2 && pArg1->at0C[(&g_0000000149CAC200[nLocal1])->an00[nLocal2]].n02 <= 2 ? 1 : 0;
            }
        }
    }
    else
    {
        int nLocal3;
        if (pArg1->n00 > 4 && sub_0000000143AAECE0(pArg1->n04) <= 2 && sub_0000000143AAECE0(pArg1->n06) <= 2)
            nLocal3 = 1;
        else
            nLocal3 = 0;
        pArg2[3] = nLocal3;
        pArg2[2] = nLocal3;
        pArg2[1] = nLocal3;
        pArg2[0] = nLocal3;
    }
    return pArg2[0] + pArg2[1] + pArg2[2] + pArg2[3];
}
