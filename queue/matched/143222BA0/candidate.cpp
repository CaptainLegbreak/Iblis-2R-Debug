// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143222520;
struct Object_143222BA0;
struct Object_143222BA0_1;
struct Object_143222BA0_2;
struct Object_143222BA0_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_143222BA0_1
{
    char _unk0x00[0x90];
    Object_143222BA0_2* p90;                // 0x90
};
struct Object_143222BA0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_143222520
{
    Object_143222BA0_1* p00;                // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    Object_143222BA0* p28;                  // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8C];
    unsigned short nC4;                     // 0xC4
    char _unk0xC6[0x1A];
    unsigned char* pE0;                     // 0xE0
    char _unk0xE8[0xE6];
    short n1CE;                             // 0x1CE
    short n1D0;                             // 0x1D0
    char _unk0x1D2[0x2];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x24];
    unsigned short n1FC;                    // 0x1FC
    unsigned short n1FE;                    // 0x1FE
    unsigned short n200;                    // 0x200
    char _unk0x202[0x112];
    unsigned char n314;                     // 0x314
    unsigned char n315;                     // 0x315
    char _unk0x316[0x5D];
    unsigned char n373;                     // 0x373
    unsigned char n374;                     // 0x374
    unsigned char n375;                     // 0x375
};

int sub_000000014321CF70(int, int);   // 0x000000014321CF70
void sub_0000000143222520(Object_143222520*, unsigned short, int, int, unsigned char);   // 0x0000000143222520

// 0x0000000143222BA0
void sub_0000000143222BA0(Object_143222520* pArg1, int* pArg2)
{
    unsigned char nLocal1 = pArg1->n1FC && pArg1->n1FE && pArg1->n200 ? false : true;
    if (pArg1->n1C < pArg1->n1D4 + 1)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
    }
    else
    {
        int nLocal2 = sub_000000014321CF70(pArg2[0], pArg1->n1CE);
        int nLocal3 = sub_000000014321CF70(pArg2[0], pArg1->n1D0);
        while (pArg1->n1D4 > 0)
        {
            --pArg1->n30;
            unsigned short nLocal4 = pArg1->p28[pArg1->n30].n00;
            if ((unsigned int)nLocal4 >= pArg1->nC4)
            {
                if (pArg1->n315)
                {
                    pArg1->n18 = 134;
                    return;
                }
            }
            else if (pArg1->p00->p90->n78 == 40 && pArg1->n373)
            {
                if (nLocal1 || (!pArg1->n374 || !pArg1->n375) && (pArg1->n314 && pArg1->n1D0 || pArg1->pE0[(unsigned long long)(unsigned int)nLocal4] & 0x10))
                    sub_0000000143222520(pArg1, nLocal4, 0, nLocal3, 1);
            }
            else
                sub_0000000143222520(pArg1, nLocal4, nLocal2, nLocal3, 1);
            --pArg1->n1D4;
        }
    }
    pArg1->n1D4 = 1;
    pArg1->n34 = pArg1->n30;
}
