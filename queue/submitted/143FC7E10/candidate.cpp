// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC7E10;
struct Object_143FC7E10_1;
struct Object_143FC7E10_2;
struct Object_143FC7E10_2
{
    Object_143FC7E10* p00;                  // 0x00
    Object_143FC7E10* p08;                  // 0x08
    Object_143FC7E10* p10;                  // 0x10
};
struct Object_143FC7E10_1
{
    Object_143FC7E10* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143FC7E10
{
    char _unk0x00[0x148];
};

void sub_0000000143FC5650(void*, void*, unsigned char);   // 0x0000000143FC5650
void* sub_0000000143FC5750(void*, void*, void*, unsigned char);   // 0x0000000143FC5750
void* sub_0000000143FC5EA0(void*, void*, void*);   // 0x0000000143FC5EA0
void sub_0000000143FC72D0(void*);   // 0x0000000143FC72D0
void* sub_0000000143FC7470(void*, void*);   // 0x0000000143FC7470
void sub_0000000143FC7710(void*, void*);   // 0x0000000143FC7710

// 0x0000000143FC7E10
void* sub_0000000143FC7E10(Object_143FC7E10_1* pArg1, Object_143FC7E10_2* pArg2, Object_143FC7E10* pArg3, long long nArg4)
{
    Object_143FC7E10* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_143FC7E10_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000143FC5750((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 328), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_0000000143FC5EA0(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 328), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000143FC5750(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000143FC7470(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_143FC7E10* pLocal9 = (Object_143FC7E10*)sub_0000000143FC5750(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000143FC5750(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_0000000143FC5650(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_0000000143FC72D0(pArg1);
        sub_0000000143FC7710(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}
