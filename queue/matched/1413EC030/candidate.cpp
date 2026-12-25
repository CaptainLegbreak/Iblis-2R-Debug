// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413EC030;
struct Object_1413EC030_1;
struct Object_1413EC030_2;
struct Object_1413EC030_2
{
    Object_1413EC030* p00;                  // 0x00
    Object_1413EC030* p08;                  // 0x08
    Object_1413EC030* p10;                  // 0x10
};
struct Object_1413EC030_1
{
    Object_1413EC030* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1413EC030
{
    char _unk0x00[0xE8];
};

void sub_00000001411DBF20(void*, void*, unsigned char);   // 0x00000001411DBF20
void* sub_00000001411DEAD0(void*, void*, void*, unsigned char);   // 0x00000001411DEAD0
void* sub_00000001412661C0(void*, void*, void*);   // 0x00000001412661C0
void sub_00000001413C84A0(void*);   // 0x00000001413C84A0
void* sub_00000001413CAAC0(void*, void*);   // 0x00000001413CAAC0
void sub_00000001413CD6D0(void*, void*);   // 0x00000001413CD6D0

// 0x00000001413EC030
void* sub_00000001413EC030(Object_1413EC030_1* pArg1, Object_1413EC030_2* pArg2, Object_1413EC030* pArg3, long long nArg4)
{
    Object_1413EC030* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_1413EC030_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_00000001411DEAD0((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 232), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_00000001412661C0(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 232), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_00000001411DEAD0(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_00000001413CAAC0(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_1413EC030* pLocal9 = (Object_1413EC030*)sub_00000001411DEAD0(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_00000001411DEAD0(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_00000001411DBF20(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_00000001413C84A0(pArg1);
        sub_00000001413CD6D0(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}
