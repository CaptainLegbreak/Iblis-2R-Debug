// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442DAAB0;
struct Object_1442DAAB0_1;
struct Object_1442DAAB0_2;
struct Object_1442DAAB0_3;
struct Object_1442DAAB0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1442DAAB0_2
{
    char _unk0x00[0x1B360];
    int n1B360;                             // 0x1B360
    char _unk0x1B364[0x875C];
    int n23AC0;                             // 0x23AC0
};
struct Object_1442DAAB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};
struct Object_1442DAAB0
{
    char _unk0x00[0x1840];
    char ac1840[1];                         // 0x1840
    char _unk0x1841[0x73F];
    Object_1442DAAB0_1* p1F80;              // 0x1F80
    char _unk0x1F88[0x3B0];
    int an2338[1];                          // 0x2338
    char _unk0x233C[0x28];
    int n2364;                              // 0x2364
    int n2368;                              // 0x2368
};

extern int g_0000000148A40D20[];   // 0x0000000148A40D20

// 0x00000001442DAAB0
int sub_00000001442DAAB0(int nArg1, Object_1442DAAB0_3* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6, Object_1442DAAB0_2* pArg7, Object_1442DAAB0* pArg8)
{
    int nLocal1 = pArg8->p1F80->n00;
    if (pArg7->n1B360 != 0)
    {
        *pArg3 += g_0000000148A40D20[pArg7->n23AC0];
        pArg2->n00 += *pArg3;
    }
    pArg2->n00 += pArg8->an2338[(unsigned long long)(unsigned int)pArg8->p1F80->n02];
    if (nArg4 == 0)
    {
        if (pArg7->n1B360 != 0)
        {
            int nLocal2 = nLocal1 != 9 && nLocal1 != 4 ? 1 : 0;
            int nLocal3 = 0;
            if (nLocal2 != 0)
                nLocal3 += pArg8->ac1840[24];
            int nLocal4 = 0;
            for (; nLocal4 < 16; ++nLocal4)
            {
                nLocal3 += pArg8->ac1840[nLocal4] > nLocal2 ? 1 : 0;
            }
            if (pArg8->p1F80->n02)
            {
                nLocal4 = 16;
                for (; nLocal4 < 24; ++nLocal4)
                {
                    nLocal3 += pArg8->ac1840[nLocal4];
                }
            }
            else
                nLocal3 += nArg5;
            if (nLocal3 == 0)
            {
                pArg2->n00 -= pArg2->n04 + pArg2->n08;
                pArg2->n08 = 0;
                if (pArg7->n23AC0 != 0)
                {
                    int nLocal5 = g_0000000148A40D20[255 - pArg7->n23AC0];
                    nLocal5 -= g_0000000148A40D20[pArg7->n23AC0];
                    pArg2->n00 += nLocal5;
                    *pArg3 += nLocal5;
                }
            }
        }
        nArg1 = (pArg2->n00 * pArg8->n2368 + 128 >> 8) + pArg8->n2364 * pArg2->n0C;
        if (nArg1 < 0x7FFFFFFF && !pArg8->p1F80->n02)
            nArg1 += nArg6;
    }
    return nArg1;
}
