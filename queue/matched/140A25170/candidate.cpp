// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A25170;
struct Object_140A25170_1;
struct Object_140A25170_1
{
    Object_140A25170* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140A25170
{
    char _unk0x00[0x84];
};

void sub_0000000140A14800(void*, void*, unsigned char);   // 0x0000000140A14800
void* sub_0000000140A15EB0(void*);   // 0x0000000140A15EB0
void sub_0000000140A25750(void*, void*);   // 0x0000000140A25750

// 0x0000000140A25170
void sub_0000000140A25170(Object_140A25170_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140A25170*)sub_0000000140A15EB0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25750(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A25170* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140A14800(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140A14800(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
