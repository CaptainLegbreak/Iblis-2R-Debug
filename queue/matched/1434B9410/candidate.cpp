// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B9340;
struct Object_1434B9410;
struct Object_1434B9410
{
    char _unk0x00[0x8];
    Object_1434B9410* p08;                  // 0x08
    char _unk0x10[0x8];
    Object_1434B9410* p18;                  // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
};
struct Object_1434B9340
{
    char _unk0x00[0x148];
    Object_1434B9410* ap148[1];             // 0x148
    char _unk0x150[0x318];
    int n468;                               // 0x468
};

void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340

// 0x00000001434B9410
void sub_00000001434B9410(Object_1434B9340* pArg1, int nArg2)
{
    Object_1434B9410* pLocal1;
    for (;;)
    {
        pLocal1 = pArg1->ap148[pArg1->n468 - 1];
        if (pLocal1->n28 == 0)
        {
            sub_00000001434B9340(pArg1, 0x10200);
            return;
        }
        if (pLocal1->n28 < nArg2 || pLocal1->n28 <= 2)
            break;
        pLocal1->p18 = pArg1->ap148[pArg1->n468];
        pArg1->ap148[pArg1->n468]->p08 = pLocal1;
        --pArg1->n468;
    }
    if (nArg2 <= 2)
    {
        if (pLocal1->n28 != nArg2)
            sub_00000001434B9340(pArg1, 0x10207);
        pArg1->ap148[pArg1->n468 - 1] = pArg1->ap148[pArg1->n468];
        --pArg1->n468;
        Object_1434B9410* pLocal2 = pLocal1;
        void* pLocal3;
        if (pLocal2)
        {
            pLocal3 = sub_000000014349D5F0(pLocal2, 1);
            return;
        }
        pLocal3 = nullptr;
    }
}
