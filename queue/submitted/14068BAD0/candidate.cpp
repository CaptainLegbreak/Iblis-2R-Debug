// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066EB10;
struct Object_14068BAD0;
struct Object_14068BAD0
{
    Object_14066EB10* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14066EB10
{
    char _unk0x00[0x60];
};

void sub_000000014066EB10(Object_14066EB10*, Object_14066EB10*, unsigned char);   // 0x000000014066EB10
void* sub_000000014066F1A0(void*);   // 0x000000014066F1A0
void* sub_0000000140672190(void*);   // 0x0000000140672190
void sub_000000014068BE70(void*, void*);   // 0x000000014068BE70

// 0x000000014068BAD0
void sub_000000014068BAD0(Object_14068BAD0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14066EB10*)sub_000000014066F1A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014068BE70(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14066EB10* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14066EB10* pLocal5 = (Object_14066EB10*)sub_0000000140672190(&pArg1->p00[nLocal1]);
        sub_000000014066EB10(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14066EB10* pLocal8 = (Object_14066EB10*)sub_0000000140672190(pArg2);
        sub_000000014066EB10(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
