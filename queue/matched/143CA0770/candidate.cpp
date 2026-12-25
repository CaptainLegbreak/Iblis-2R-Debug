// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA0770;
struct Object_143CA0770_1;
struct Object_143CA0770_2;
struct Object_143CA0770_2
{
    Object_143CA0770* p00;                  // 0x00
    Object_143CA0770* p08;                  // 0x08
    Object_143CA0770* p10;                  // 0x10
};
struct Object_143CA0770_1
{
    Object_143CA0770* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143CA0770
{
    char _unk0x00[0x208];
};

void sub_000000014168F180(void*, void*, unsigned char);   // 0x000000014168F180
void sub_0000000141692930(void*);   // 0x0000000141692930
void* sub_0000000143C95BE0(void*, void*, void*, unsigned char);   // 0x0000000143C95BE0
void* sub_0000000143C97010(void*, void*, void*);   // 0x0000000143C97010
void* sub_0000000143C9FE40(void*, void*);   // 0x0000000143C9FE40
void sub_0000000143CA00A0(void*, void*);   // 0x0000000143CA00A0

// 0x0000000143CA0770
void* sub_0000000143CA0770(Object_143CA0770_1* pArg1, Object_143CA0770_2* pArg2, Object_143CA0770* pArg3, long long nArg4)
{
    Object_143CA0770* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_143CA0770_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000143C95BE0((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 520), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_0000000143C97010(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 520), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000143C95BE0(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000143C9FE40(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_143CA0770* pLocal9 = (Object_143CA0770*)sub_0000000143C95BE0(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000143C95BE0(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_000000014168F180(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_0000000141692930(pArg1);
        sub_0000000143CA00A0(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}
