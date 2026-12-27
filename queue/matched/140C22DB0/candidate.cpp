// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_140C22DB0_2;
struct Object_140C22DB0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x180];
    Object_140C22DB0_2* p198;               // 0x198
};
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x4];
    int dwId;                           // 0x08
    char _unk0x0C[0xFC];
    Object_140C22DB0_2* p108;           // 0x108
};

void sub_0000000140C2D040(void*, void*);   // 0x0000000140C2D040
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C22DB0
void FreeCombat(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = pArg2;
    UNIT* pLocal2 = pArg3;
    if (!pLocal1 || !pLocal2)
        return;
    Object_140C22DB0_2* pLocal3 = pLocal1->p108;
    if (!pLocal3)
        return;
    Object_140C22DB0_2* pLocal4 = nullptr;
    while (pLocal3)
    {
        Object_140C22DB0_2* pLocal5 = pLocal3->p198;
        if (pLocal3->n08 == pLocal1->eType && pLocal3->n0C == pLocal1->dwId && pLocal3->n10 == pLocal2->eType && pLocal3->n14 == pLocal2->dwId)
        {
            if (!pLocal4)
                pLocal1->p108 = pLocal3->p198;
            else
                pLocal4->p198 = pLocal3->p198;
            void* pLocal6 = sub_0000000141A00380();
            sub_0000000140C2D040(pLocal6, pLocal3);
        }
        else
            pLocal4 = pLocal3;
        pLocal3 = pLocal5;
    }
}
