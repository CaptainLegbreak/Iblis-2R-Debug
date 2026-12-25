// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050EAE0;
struct Object_14050EAE0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_14050EAE0* p10;                  // 0x10
};

extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0

// 0x000000014050EAE0
void sub_000000014050EAE0()
{
    Object_14050EAE0* pLocal1 = g_0000000149D808B0;
    Object_14050EAE0* pLocal2 = nullptr;
    Object_14050EAE0* pLocal3 = pLocal1;
    while (pLocal3)
    {
        pLocal1 = pLocal1->p10;
        Object_14050EAE0* pLocal4 = pLocal2;
        Object_14050EAE0* pLocal5 = nullptr;
        while (pLocal4)
        {
            if (pLocal3->n00 < pLocal4->n00)
                pLocal4 = nullptr;
            else
            {
                pLocal5 = pLocal4;
                pLocal4 = pLocal4->p10;
            }
        }
        if (pLocal5)
        {
            pLocal3->p10 = pLocal5->p10;
            pLocal5->p10 = pLocal3;
        }
        else
        {
            pLocal3->p10 = pLocal2;
            pLocal2 = pLocal3;
        }
        pLocal3 = pLocal1;
    }
    g_0000000149D808B0 = pLocal2;
}
