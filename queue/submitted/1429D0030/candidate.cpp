// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D0030;
struct Object_1429D0030_1;
struct Object_1429D0030_2;
struct Object_1429D0030_3;
struct Object_1429D0030_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429D0030_2
{
    char _unk0x00[0x30];
    void* ap30[1];                          // 0x30
};
struct Object_1429D0030_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429D0030
{
    char _unk0x00[0x38];
    Object_1429D0030_2* p38;                // 0x38
    char _unk0x40[0x40];
    int n80;                                // 0x80
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298DFD0(void*, void*);   // 0x000000014298DFD0
void sub_000000014298E710(void*, int);   // 0x000000014298E710

// 0x00000001429D0030
void sub_00000001429D0030(Object_1429D0030* pArg1, Object_1429D0030_1* pArg2, float fArg3, int nArg4, int nArg5)
{
    if (fArg3 == 0.0f || nArg4 > nArg5)
    {
        void* pLocal1 = &pArg1->n80;
        sub_000000014298DFD0(pLocal1, pArg2);
        return;
    }
    void* pLocal2 = &pArg1->n80;
    sub_000000014298E710(pLocal2, nArg5 - nArg4 + pArg1->n80 + 1);
    for (int nLocal3 = nArg4; nLocal3 <= nArg5; ++nLocal3)
    {
        Object_1429D0030_2* pLocal4 = pArg1->p38;
        Object_1429D0030_3* pLocal5 = (Object_1429D0030_3*)(&pLocal4->ap30[nLocal3 % 12]);
        void* pLocal6 = &pArg1->n80;
        Object_1403D4670 tLocal7;
        sub_000000014298DFD0(pLocal6, sub_00000001403D4670(&tLocal7, pArg2->f00 + pLocal5->f00 * fArg3, pArg2->f04 + pLocal5->f04 * fArg3));
    }
}
