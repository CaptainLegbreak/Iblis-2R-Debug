// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1403D4670;
struct Object_1429CFEB0;
struct Object_1429CFEB0_1;
struct Object_1429CFEB0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429CFEB0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298DFD0(void*, void*);   // 0x000000014298DFD0
void sub_000000014298E710(void*, int);   // 0x000000014298E710

// 0x00000001429CFEB0
void sub_00000001429CFEB0(Object_1429CFEB0* pArg1, Object_1429CFEB0_1* pArg2, float fArg3, float fArg4, float fArg5, int nArg6)
{
    if (fArg3 == 0.0f)
    {
        void* pLocal1 = &pArg1->n80;
        sub_000000014298DFD0(pLocal1, pArg2);
        return;
    }
    void* pLocal2 = &pArg1->n80;
    sub_000000014298E710(pLocal2, nArg6 + pArg1->n80 + 1);
    for (int nLocal3 = 0; nLocal3 <= nArg6; ++nLocal3)
    {
        float fLocal4 = fArg4 + (float)nLocal3 / (float)nArg6 * (fArg5 - fArg4);
        void* pLocal5 = &pArg1->n80;
        float fLocal6 = pArg2->f04 + sinf(fLocal4) * fArg3;
        float fLocal7 = pArg2->f00 + cosf(fLocal4) * fArg3;
        void* pLocal8;
        sub_000000014298DFD0(pLocal5, sub_00000001403D4670((Object_1403D4670*)(&pLocal8), fLocal7, fLocal6));
    }
}
