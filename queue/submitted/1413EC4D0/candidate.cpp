// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413EC4D0;
struct Object_1413EC4D0_1;
struct Object_1413EC4D0_2;
struct Object_1413EC4D0_2
{
    Object_1413EC4D0* p00;                  // 0x00
    Object_1413EC4D0* p08;                  // 0x08
    Object_1413EC4D0* p10;                  // 0x10
};
struct Object_1413EC4D0_1
{
    Object_1413EC4D0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1413EC4D0
{
    char _unk0x00[0xD0];
};

void sub_00000001411DBF80(void*, void*, unsigned char);   // 0x00000001411DBF80
void* sub_00000001411DEB80(void*, void*, void*, unsigned char);   // 0x00000001411DEB80
void* sub_0000000141266240(void*, void*, void*);   // 0x0000000141266240
void sub_00000001413C8500(void*);   // 0x00000001413C8500
void* sub_00000001413CABB0(void*, void*);   // 0x00000001413CABB0
void sub_00000001413CD720(void*, void*);   // 0x00000001413CD720

// 0x00000001413EC4D0
void* sub_00000001413EC4D0(Object_1413EC4D0_1* pArg1, Object_1413EC4D0_2* pArg2, Object_1413EC4D0* pArg3, long long nArg4)
{
    Object_1413EC4D0* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_1413EC4D0_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_00000001411DEB80((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 208), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_0000000141266240(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 208), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_00000001411DEB80(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_00000001413CABB0(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_1413EC4D0* pLocal9 = (Object_1413EC4D0*)sub_00000001411DEB80(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_00000001411DEB80(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_00000001411DBF80(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_00000001413C8500(pArg1);
        sub_00000001413CD720(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}
