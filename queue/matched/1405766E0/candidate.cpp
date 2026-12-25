// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C3560;
struct Object_1405766E0;
struct Object_1405766E0
{
    Object_1403C3560* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403C3560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1403C3560* p08;                  // 0x08
    Object_1403C3560* p10;                  // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

bool sub_000000014035A840(void*, void*, void*);   // 0x000000014035A840
void* sub_00000001403C32F0(void*);   // 0x00000001403C32F0
void* sub_00000001403C3560(Object_1403C3560*);   // 0x00000001403C3560
void* sub_00000001405746E0(void*, void*);   // 0x00000001405746E0
void* sub_0000000140576490(void*, void*, void*);   // 0x0000000140576490
void* sub_0000000140577E60(void*);   // 0x0000000140577E60

// 0x00000001405766E0
void* sub_00000001405766E0(Object_1403C3560* pArg1, Object_1405766E0* pArg2, Object_1403C3560* pArg3, void* pArg4)
{
    Object_1403C3560* pLocal1 = pArg3;
    unsigned char nLocal2;
    sub_00000001405746E0(pArg1, &nLocal2);
    if (!pArg1->p20)
    {
        pArg2->p00 = (Object_1403C3560*)(&pArg1->n00);
        pArg2->p08 = &pArg1->p08;
        return pArg2;
    }
    if (pLocal1 == pArg1->p08)
    {
        if (sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pLocal1)))
        {
            pArg2->p00 = pArg1->p08;
            pArg2->p08 = &pArg1->p08->p08;
            return pArg2;
        }
    }
    else if (pLocal1 == pArg1)
    {
        if (sub_000000014035A840(&nLocal2, sub_0000000140577E60(pArg1->p10), pArg4))
        {
            pArg2->p00 = pArg1->p10;
            pArg2->p08 = &pArg1->p10->p10;
            return pArg2;
        }
    }
    else if (sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pLocal1)))
    {
        Object_1403C3560* pLocal3 = (Object_1403C3560*)sub_00000001403C3560(pLocal1);
        if (sub_000000014035A840(&nLocal2, sub_0000000140577E60(pLocal3), pArg4))
        {
            if (!pLocal3->p10)
            {
                pArg2->p00 = pLocal3;
                pArg2->p08 = &pLocal3->p10;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal1;
                pArg2->p08 = &pLocal1->p08;
                return pArg2;
            }
        }
    }
    else if (sub_000000014035A840(&nLocal2, sub_0000000140577E60(pLocal1), pArg4))
    {
        Object_1403C3560* pLocal4 = (Object_1403C3560*)sub_00000001403C32F0(pLocal1);
        if (pLocal4 == pArg1 || sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pLocal4)))
        {
            if (!pLocal1->p10)
            {
                pArg2->p00 = pLocal1;
                pArg2->p08 = &pLocal1->p10;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal4;
                pArg2->p08 = &pLocal4->p08;
                return pArg2;
            }
        }
    }
    sub_0000000140576490(pArg1, pArg2, pArg4);
    return pArg2;
}
