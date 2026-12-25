// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BC360;
struct Object_1430BC360_1;
struct Object_1430BC360_2;
struct Object_1430BC360_2
{
    Object_1430BC360* p00;                  // 0x00
    Object_1430BC360* p08;                  // 0x08
    Object_1430BC360* p10;                  // 0x10
};
struct Object_1430BC360_1
{
    Object_1430BC360* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1430BC360
{
    char _unk0x00[0x210];
};

void sub_00000001430B8D10(void*, void*, unsigned char);   // 0x00000001430B8D10
void* sub_00000001430B9080(void*, void*, void*, unsigned char);   // 0x00000001430B9080
void* sub_00000001430B9940(void*, void*, void*);   // 0x00000001430B9940
void sub_00000001430BB060(void*);   // 0x00000001430BB060
void* sub_00000001430BB330(void*, void*);   // 0x00000001430BB330
void sub_00000001430BB7F0(void*, void*);   // 0x00000001430BB7F0

// 0x00000001430BC360
void* sub_00000001430BC360(Object_1430BC360_1* pArg1, Object_1430BC360_2* pArg2, Object_1430BC360* pArg3, long long nArg4)
{
    Object_1430BC360* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_1430BC360_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_00000001430B9080((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 528), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_00000001430B9940(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 528), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_00000001430B9080(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_00000001430BB330(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_1430BC360* pLocal9 = (Object_1430BC360*)sub_00000001430B9080(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_00000001430B9080(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_00000001430B8D10(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_00000001430BB060(pArg1);
        sub_00000001430BB7F0(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}
