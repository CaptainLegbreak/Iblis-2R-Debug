// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162FF40;
struct Object_14162FF40_1;
struct Object_14162FF40_1
{
    Object_14162FF40* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14162FF40
{
    char _unk0x00[0x70];
};

void* sub_0000000141629350(void*, void*, unsigned char);   // 0x0000000141629350
void* sub_0000000141629680(void*);   // 0x0000000141629680
void sub_00000001416301F0(void*, void*);   // 0x00000001416301F0

// 0x000000014162FF40
void sub_000000014162FF40(Object_14162FF40_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14162FF40*)sub_0000000141629680(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001416301F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14162FF40* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000141629350(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000141629350(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
