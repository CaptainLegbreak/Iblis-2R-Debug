// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140535770;
struct Object_140535770_1;
struct Object_140535770_1
{
    Object_140535770* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140535770
{
    char _unk0x00[0x210];
};

void* sub_000000014052D1D0(void*, void*, unsigned char);   // 0x000000014052D1D0
void* sub_000000014052D540(void*);   // 0x000000014052D540
void sub_00000001405359B0(void*, void*);   // 0x00000001405359B0

// 0x0000000140535770
void sub_0000000140535770(Object_140535770_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140535770*)sub_000000014052D540(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001405359B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140535770* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_000000014052D1D0(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_000000014052D1D0(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
