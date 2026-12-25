// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140685B50;
struct Object_140685B50_1;
struct Object_140685B50_1
{
    Object_140685B50* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140685B50
{
    Object_140685B50* p00;                  // 0x00
    Object_140685B50* p08;                  // 0x08
    Object_140685B50* p10;                  // 0x10
};

bool sub_000000014067ECD0(void*, void*, void*);   // 0x000000014067ECD0
void* sub_0000000140683E30(void*, void*);   // 0x0000000140683E30
void* sub_000000014068B210(void*);   // 0x000000014068B210

// 0x0000000140685B50
void* sub_0000000140685B50(Object_140685B50* pArg1, Object_140685B50_1* pArg2, void** pArg3)
{
    unsigned char nLocal1;
    sub_0000000140683E30(pArg1, &nLocal1);
    Object_140685B50* pLocal2 = pArg1->p00;
    Object_140685B50* pLocal3 = pArg1;
    bool bLocal4 = true;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        void* pLocal5 = *(void**)sub_000000014068B210(pLocal3);
        void* pLocal6 = *pArg3;
        bLocal4 = sub_000000014067ECD0(&nLocal1, pLocal6, pLocal5);
        if (bLocal4)
            pLocal2 = pLocal2->p08;
        else
            pLocal2 = pLocal2->p10;
    }
    if (bLocal4)
    {
        pArg2->p00 = pLocal3;
        pArg2->p08 = &pLocal3->p08;
        return pArg2;
    }
    else
    {
        pArg2->p00 = pLocal3;
        pArg2->p08 = &pLocal3->p10;
        return pArg2;
    }
}
