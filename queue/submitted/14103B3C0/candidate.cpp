// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14103B3C0;
struct Object_14103B3C0_1;
struct Object_14103B3C0_2;
struct Object_14103B3C0_2
{
    Object_14103B3C0* p00;                  // 0x00
    Object_14103B3C0* p08;                  // 0x08
    Object_14103B3C0* p10;                  // 0x10
};
struct Object_14103B3C0_1
{
    Object_14103B3C0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14103B3C0
{
    char _unk0x00[0x40];
};

void sub_0000000141032020(void*, void*, unsigned char);   // 0x0000000141032020
void* sub_0000000141032890(void*, void*, void*, unsigned char);   // 0x0000000141032890
void* sub_0000000141033BA0(void*, void*, void*);   // 0x0000000141033BA0
void sub_0000000141037560(void*);   // 0x0000000141037560
void* sub_0000000141037D20(void*, void*);   // 0x0000000141037D20
void sub_0000000141039140(void*, void*);   // 0x0000000141039140

// 0x000000014103B3C0
void* sub_000000014103B3C0(Object_14103B3C0_1* pArg1, Object_14103B3C0_2* pArg2, Object_14103B3C0* pArg3, long long nArg4)
{
    Object_14103B3C0* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_14103B3C0_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000141032890((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 64), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_0000000141033BA0(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 64), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000141032890(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000141037D20(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_14103B3C0* pLocal9 = (Object_14103B3C0*)sub_0000000141032890(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000141032890(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_0000000141032020(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_0000000141037560(pArg1);
        sub_0000000141039140(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}
