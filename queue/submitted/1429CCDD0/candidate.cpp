// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298CC10;
struct Object_1429CCDD0;
struct Object_1429CCDD0_1;
struct Object_1429CCDD0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429CCDD0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct Object_14298CC10
{
    char _unk0x00[0x38];
    void** p38;                             // 0x38
    char _unk0x40[0x8];
    int n48;                                // 0x48
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298CC10(Object_14298CC10*, unsigned short);   // 0x000000014298CC10
void sub_000000014298CC50(void*, void*, void*, int);   // 0x000000014298CC50
void sub_00000001429D09E0(void*, int, int);   // 0x00000001429D09E0

// 0x00000001429CCDD0
void sub_00000001429CCDD0(Object_14298CC10* pArg1, Object_1429CCDD0* pArg2, Object_1429CCDD0_1* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (!((nArg4 | nArg5 | nArg6 | nArg7) & 0xFF000000))
        return;
    void* pLocal1 = *pArg1->p38;
    sub_00000001429D09E0(pArg1, 6, 4);
    sub_000000014298CC10(pArg1, (unsigned short)pArg1->n48);
    sub_000000014298CC10(pArg1, (unsigned short)(pArg1->n48 + 1));
    sub_000000014298CC10(pArg1, (unsigned short)(pArg1->n48 + 2));
    sub_000000014298CC10(pArg1, (unsigned short)pArg1->n48);
    sub_000000014298CC10(pArg1, (unsigned short)(pArg1->n48 + 2));
    sub_000000014298CC10(pArg1, (unsigned short)(pArg1->n48 + 3));
    sub_000000014298CC50(pArg1, pArg2, &pLocal1, nArg4);
    void* pLocal2;
    sub_000000014298CC50(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal2), pArg3->f00, pArg2->f04), &pLocal1, nArg5);
    sub_000000014298CC50(pArg1, pArg3, &pLocal1, nArg6);
    Object_1403D4670 tLocal3;
    sub_000000014298CC50(pArg1, sub_00000001403D4670(&tLocal3, pArg2->f00, pArg3->f04), &pLocal1, nArg7);
}
