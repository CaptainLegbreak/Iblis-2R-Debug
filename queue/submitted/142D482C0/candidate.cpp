// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D482C0;
struct Object_142D482C0_1;
struct Object_142D482C0_1
{
    Object_142D482C0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_142D482C0
{
    char _unk0x00[0x1928];
};

void* sub_0000000142D1C880(void*, void*, unsigned char);   // 0x0000000142D1C880
void* sub_0000000142D1D5C0(void*);   // 0x0000000142D1D5C0
void sub_0000000142D49240(void*, void*);   // 0x0000000142D49240

// 0x0000000142D482C0
void sub_0000000142D482C0(Object_142D482C0_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_142D482C0*)sub_0000000142D1D5C0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142D49240(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142D482C0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000142D1C880(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000142D1C880(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
