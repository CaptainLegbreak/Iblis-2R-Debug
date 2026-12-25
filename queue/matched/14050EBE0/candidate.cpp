// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050EAE0;
struct Object_14050EBE0;
struct Object_14050EBE0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xFC];
    Object_14050EBE0* p148;                 // 0x148
};
struct Object_14050EAE0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_14050EBE0* p08;                  // 0x08
    Object_14050EAE0* p10;                  // 0x10
};

extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0

// 0x000000014050EBE0
void sub_000000014050EBE0(int nArg1, unsigned short nArg2)
{
    Object_14050EAE0* pLocal1 = g_0000000149D808B0;
    Object_14050EAE0* pLocal2 = nullptr;
    Object_14050EBE0* pLocal3 = nullptr;
    if (nArg2 == 0xFFFF)
        return;
    int nLocal4 = 1;
    while (nLocal4 != 0 && pLocal1)
    {
        if (pLocal1->n00 == nArg2)
            nLocal4 = 0;
        else
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p10;
        }
    }
    if (nLocal4 != 0)
        return;
    if (pLocal2)
    {
        pLocal2->p10 = pLocal1->p10;
        pLocal1->p10 = g_0000000149D808B0;
        g_0000000149D808B0 = pLocal1;
    }
    nLocal4 = 1;
    Object_14050EBE0* pLocal5 = pLocal1->p08;
    while (nLocal4 != 0 && pLocal5)
    {
        if (pLocal5->n48 == nArg1)
            nLocal4 = 0;
        else
        {
            pLocal3 = pLocal5;
            pLocal5 = pLocal5->p148;
        }
    }
    if (nLocal4 != 0)
        return;
    if (pLocal3)
    {
        pLocal3->p148 = pLocal5->p148;
        pLocal5->p148 = pLocal1->p08;
        pLocal1->p08 = pLocal5;
    }
}
