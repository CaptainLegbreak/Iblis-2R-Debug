// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140575730;
struct Object_140575730_1;
struct Object_140575730_1
{
    Object_140575730* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140575730
{
    Object_140575730* p00;                  // 0x00
    Object_140575730* p08;                  // 0x08
    Object_140575730* p10;                  // 0x10
};

bool sub_000000014035A840(void*, void*, void*);   // 0x000000014035A840
void* sub_00000001405746E0(void*, void*);   // 0x00000001405746E0
void* sub_0000000140577E60(void*);   // 0x0000000140577E60

// 0x0000000140575730
void* sub_0000000140575730(Object_140575730* pArg1, Object_140575730_1* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001405746E0(pArg1, &nLocal1);
    Object_140575730* pLocal2 = pArg1->p00;
    Object_140575730* pLocal3 = pArg1;
    bool bLocal4 = true;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        bLocal4 = sub_000000014035A840(&nLocal1, pArg3, sub_0000000140577E60(pLocal3));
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
