// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DCC60;
struct Object_1429DCCE0;
struct Object_1429DBE20;
struct Object_1429DBE20_1;
struct Object_1429DBE20_2;
struct Object_1429DBE20_3;
struct Object_1429DBE20_4;
struct Object_1429DBE20_5;
struct Object_1429DBE20_6;
struct Object_1429DBE20
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x6];
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
};
struct Object_1429DBE20_1
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    char _unk0x22[0x6];
};
struct Object_1429DBE20_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1429DBE20_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};
struct Object_1429DBE20_4
{
    int _unk0x00[7];
};
struct Object_1429DBE20_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1429DBE20_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};

int sub_00000001429DC630(void*, int);   // 0x00000001429DC630
float sub_00000001429DCC60(Object_1429DCC60*, float);   // 0x00000001429DCC60
float sub_00000001429DCCE0(Object_1429DCCE0*, float);   // 0x00000001429DCCE0
void sub_00000001429DCDF0(void*, int, void*, void*);   // 0x00000001429DCDF0
void sub_00000001429DD0F0(void**, void*, int, int, int, float, float, float, float, int);   // 0x00000001429DD0F0
void sub_00000001429DD280(void*, int, float, float, void*, void*, void*, void*);   // 0x00000001429DD280
void sub_00000001429E5DB0(unsigned char*, int, int, int, int);   // 0x00000001429E5DB0
void sub_00000001429E6200(unsigned char*, int, int, int, int);   // 0x00000001429E6200
float sub_00000001429E66D0(int);   // 0x00000001429E66D0

// 0x00000001429DBE20
int sub_00000001429DBE20(Object_1429DBE20* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 1;
    unsigned int nLocal2 = pArg1->n24;
    unsigned int nLocal3 = pArg1->n28;
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        float fLocal6 = ((Object_1429DBE20_1*)pArg3)[nLocal5].f00;
        float fLocal7 = fLocal6 > 0.0f ? sub_00000001429DCC60((Object_1429DCC60*)pArg2, fLocal6) : sub_00000001429DCCE0((Object_1429DCCE0*)pArg2, -fLocal6);
        pArg1->n24 = ((Object_1429DBE20_1*)pArg3)[nLocal5].n20;
        pArg1->n28 = ((Object_1429DBE20_1*)pArg3)[nLocal5].n21;
        float fLocal8 = 1.0f / (float)pArg1->n24;
        float fLocal9 = 1.0f / (float)pArg1->n28;
        float fLocal10 = sub_00000001429E66D0(pArg1->n24);
        float fLocal11 = sub_00000001429E66D0(pArg1->n28);
        int nLocal12 = 0;
        for (; nLocal12 < ((Object_1429DBE20_1*)pArg3)[nLocal5].n10; ++nLocal12)
        {
            Object_1429DBE20_3* pLocal13 = (Object_1429DBE20_3*)(&((Object_1429DBE20_2*)pArg5)[nLocal4].n00);
            if (pLocal13->n0C && pLocal13->n04 && pLocal13->n06)
            {
                Object_1429DBE20_6* pLocal14 = (Object_1429DBE20_6*)((Object_1429DBE20_4*)((Object_1429DBE20_1*)pArg3)[nLocal5].p18 + nLocal12);
                int nLocal15 = !((Object_1429DBE20_1*)pArg3)[nLocal5].p08 ? ((Object_1429DBE20_1*)pArg3)[nLocal5].n04 + nLocal12 : ((int*)((Object_1429DBE20_1*)pArg3)[nLocal5].p08)[nLocal12];
                int nLocal16 = sub_00000001429DC630(pArg2, nLocal15);
                unsigned short nLocal17 = pArg1->n1C;
                pLocal13->n08 += nLocal17;
                pLocal13->n0A += nLocal17;
                pLocal13->n04 -= nLocal17;
                pLocal13->n06 -= nLocal17;
                int nLocal18;
                int nLocal19;
                sub_00000001429DCDF0(pArg2, nLocal16, &nLocal18, &nLocal19);
                int nLocal20;
                int nLocal21;
                int nLocal23;
                int nLocal22;
                sub_00000001429DD280(pArg2, nLocal16, fLocal7 * (float)pArg1->n24, fLocal7 * (float)pArg1->n28, &nLocal20, &nLocal21, &nLocal22, &nLocal23);
                sub_00000001429DD0F0((void**)pArg2, (char*)(&((char*)pArg1->p30)[(unsigned int)pLocal13->n08]) + (pLocal13->n0A * pArg1->n18), pLocal13->n04 - pArg1->n24 + 1, pLocal13->n06 - pArg1->n28 + 1, pArg1->n18, fLocal7 * (float)pArg1->n24, fLocal7 * (float)pArg1->n28, 0.0f, 0.0f, nLocal16);
                if (pArg1->n24 > 1)
                {
                    sub_00000001429E5DB0(&((Object_1429DBE20_5*)((char*)(&((char*)pArg1->p30)[(unsigned int)pLocal13->n08]) + (pLocal13->n0A * pArg1->n18)))->n00, pLocal13->n04, pLocal13->n06, pArg1->n18, pArg1->n24);
                }
                if (pArg1->n28 > 1)
                {
                    sub_00000001429E6200(&((Object_1429DBE20_5*)((char*)(&((char*)pArg1->p30)[(unsigned int)pLocal13->n08]) + (pLocal13->n0A * pArg1->n18)))->n00, pLocal13->n04, pLocal13->n06, pArg1->n18, pArg1->n28);
                }
                pLocal14->n00 = pLocal13->n08;
                pLocal14->n02 = pLocal13->n0A;
                pLocal14->n04 = (unsigned short)(pLocal13->n08 + pLocal13->n04);
                pLocal14->n06 = (unsigned short)(pLocal13->n0A + pLocal13->n06);
                pLocal14->f10 = fLocal7 * (float)nLocal18;
                pLocal14->f08 = (float)nLocal20 * fLocal8 + fLocal10;
                pLocal14->f0C = (float)nLocal21 * fLocal9 + fLocal11;
                pLocal14->f14 = (float)(nLocal20 + pLocal13->n04) * fLocal8 + fLocal10;
                pLocal14->f18 = (float)(nLocal21 + pLocal13->n06) * fLocal9 + fLocal11;
            }
            else
            {
                nLocal1 = 0;
            }
            ++nLocal4;
        }
    }
    pArg1->n24 = nLocal2;
    pArg1->n28 = nLocal3;
    return nLocal1;
}
