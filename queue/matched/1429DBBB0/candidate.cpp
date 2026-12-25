// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1429DBBB0;
struct Object_1429DBBB0_1;
struct Object_1429DBBB0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
};
struct Object_1429DBBB0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
};

// 0x00000001429DBBB0
void sub_00000001429DBBB0(Object_1429DBBB0* pArg1, int nArg2, int nArg3, int nArg4, float* pArg5, float* pArg6, Object_1429DBBB0_1* pArg7, int nArg8)
{
    float fLocal1 = 1.0f / (float)nArg2;
    float fLocal2 = 1.0f / (float)nArg3;
    Object_1429DBBB0* pLocal3 = &pArg1[nArg4];
    if (nArg8 != 0)
    {
        float fLocal4 = (float)(int)floorf(*pArg5 + pLocal3->f08 + 0.5f);
        float fLocal5 = (float)(int)floorf(*pArg6 + pLocal3->f0C + 0.5f);
        pArg7->f00 = fLocal4;
        pArg7->f04 = fLocal5;
        pArg7->f10 = fLocal4 + pLocal3->f14 - pLocal3->f08;
        pArg7->f14 = fLocal5 + pLocal3->f18 - pLocal3->f0C;
    }
    else
    {
        pArg7->f00 = *pArg5 + pLocal3->f08;
        pArg7->f04 = *pArg6 + pLocal3->f0C;
        pArg7->f10 = *pArg5 + pLocal3->f14;
        pArg7->f14 = *pArg6 + pLocal3->f18;
    }
    pArg7->f08 = (float)pLocal3->n00 * fLocal1;
    pArg7->f0C = (float)pLocal3->n02 * fLocal2;
    pArg7->f18 = (float)pLocal3->n04 * fLocal1;
    pArg7->f1C = (float)pLocal3->n06 * fLocal2;
    *pArg5 += pLocal3->f10;
}
