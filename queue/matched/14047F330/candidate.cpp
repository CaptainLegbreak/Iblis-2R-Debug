// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047F330;
struct Object_14047F330_1;
struct Object_14047F330_1
{
    Object_14047F330* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14047F330
{
    char _unk0x00[0x40];
};

void* sub_0000000140471F10(void*, void*, unsigned char);   // 0x0000000140471F10
void* sub_0000000140472340(void*);   // 0x0000000140472340
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void sub_0000000140480CC0(void*, void*);   // 0x0000000140480CC0

// 0x000000014047F330
void sub_000000014047F330(Object_14047F330_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14047F330*)sub_0000000140472340(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140480CC0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14047F330* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140473D50(&pArg1->p00[nLocal1]);
        sub_0000000140471F10(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140473D50(pArg2);
        sub_0000000140471F10(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
