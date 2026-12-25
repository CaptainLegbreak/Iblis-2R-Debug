// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE2D60;
struct Object_142EE2D60
{
    char _unk0x00[0x8];
    Object_142EE2D60* p08;                  // 0x08
    void* p10;                              // 0x10
};

bool sub_0000000142EE96B0(void*, void*, void*);   // 0x0000000142EE96B0
void sub_0000000142EF0F10(void*, void*, void*, void*, void*, void*);   // 0x0000000142EF0F10

// 0x0000000142EE2D60
void sub_0000000142EE2D60(Object_142EE2D60* pArg1, Object_142EE2D60* pArg2, unsigned char nArg3)
{
    if (pArg2 == pArg1)
        return;
    Object_142EE2D60* pLocal1 = pArg1->p08;
    Object_142EE2D60* pLocal2 = pArg1;
    Object_142EE2D60* pLocal3 = pArg2->p08;
    Object_142EE2D60* pLocal4 = pArg2;
    while (pLocal1 != pLocal2 && pLocal3 != pLocal4)
    {
        Object_142EE2D60* pLocal5;
        Object_142EE2D60* pLocal6;
        if ((pLocal6 = pLocal1, (pLocal5 = pLocal3, sub_0000000142EE96B0(&nArg3, &pLocal5->p10, &pLocal6->p10))))
        {
            Object_142EE2D60* pLocal7 = pLocal3->p08;
            sub_0000000142EF0F10(pArg1, pLocal1, pArg2, pLocal3, pLocal7, (void*)1);
            pLocal3 = pLocal7;
        }
        else
            pLocal1 = pLocal1->p08;
    }
    if (pLocal3 != pLocal4)
        sub_0000000142EF0F10(pArg1, pLocal2, pArg2, pLocal3, pLocal4, pArg2->p10);
}
