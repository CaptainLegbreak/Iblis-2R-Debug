// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C3560;
struct Object_140685B50;
struct Object_140685B50_1;
struct Object_1403C3560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1403C3560* p08;                  // 0x08
    Object_1403C3560* p10;                  // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_140685B50_1
{
    Object_1403C3560* p00;                  // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001403C32F0(void*);   // 0x00000001403C32F0
void* sub_00000001403C3560(Object_1403C3560*);   // 0x00000001403C3560
bool sub_000000014067ECD0(void*, void*, void*);   // 0x000000014067ECD0
void* sub_0000000140683E30(void*, void*);   // 0x0000000140683E30
void* sub_0000000140685B50(Object_140685B50*, Object_140685B50_1*, void**);   // 0x0000000140685B50
void* sub_000000014068B210(void*);   // 0x000000014068B210

// 0x0000000140685CA0
void* sub_0000000140685CA0(Object_1403C3560* pArg1, Object_140685B50_1* pArg2, Object_1403C3560* pArg3, void** pArg4)
{
    Object_1403C3560* pLocal1 = pArg3;
    unsigned char nLocal2;
    sub_0000000140683E30(pArg1, &nLocal2);
    if (!pArg1->p20)
    {
        pArg2->p00 = (Object_1403C3560*)(&pArg1->n00);
        pArg2->p08 = &pArg1->p08;
        return pArg2;
    }
    void* pLocal3;
    void* pLocal4;
    if (pLocal1 == pArg1->p08 && !(pLocal4 = *pArg4, (pLocal3 = *(void**)sub_000000014068B210(pLocal1), sub_000000014067ECD0(&nLocal2, pLocal3, pLocal4))))
    {
        pArg2->p00 = pArg1->p08;
        pArg2->p08 = &pArg1->p08->p08;
        return pArg2;
    }
    if (pLocal1 == pArg1)
    {
        void* pLocal5;
        void* pLocal6;
        if (!(pLocal6 = *(void**)sub_000000014068B210(pArg1->p10), (pLocal5 = *pArg4, sub_000000014067ECD0(&nLocal2, pLocal5, pLocal6))))
        {
            pArg2->p00 = pArg1->p10;
            pArg2->p08 = &pArg1->p10->p10;
            return pArg2;
        }
    }
    else
    {
        void* pLocal7 = *pArg4;
        void* pLocal8 = *(void**)sub_000000014068B210(pLocal1);
        if (!sub_000000014067ECD0(&nLocal2, pLocal8, pLocal7))
        {
            Object_1403C3560* pLocal9 = (Object_1403C3560*)sub_00000001403C3560(pLocal1);
            void* pLocal10 = *(void**)sub_000000014068B210(pLocal9);
            void* pLocal11 = *pArg4;
            if (!sub_000000014067ECD0(&nLocal2, pLocal11, pLocal10))
            {
                if (!pLocal9->p10)
                {
                    pArg2->p00 = pLocal9;
                    pArg2->p08 = &pLocal9->p10;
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
        else
        {
            Object_1403C3560* pLocal12 = (Object_1403C3560*)sub_00000001403C32F0(pLocal1);
            void* pLocal13;
            void* pLocal14;
            if (pLocal12 == pArg1 || !(pLocal14 = *pArg4, (pLocal13 = *(void**)sub_000000014068B210(pLocal12), sub_000000014067ECD0(&nLocal2, pLocal13, pLocal14))))
            {
                if (!pLocal1->p10)
                {
                    pArg2->p00 = pLocal1;
                    pArg2->p08 = &pLocal1->p10;
                    return pArg2;
                }
                else
                {
                    pArg2->p00 = pLocal12;
                    pArg2->p08 = &pLocal12->p08;
                    return pArg2;
                }
            }
        }
    }
    sub_0000000140685B50((Object_140685B50*)pArg1, pArg2, pArg4);
    return pArg2;
}
