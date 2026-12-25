// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FB10;
struct Object_14095A900;
struct Object_14095A900
{
    Object_14093FB10* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14093FB10
{
    char _unk0x00[0xC8];
};

void sub_000000014093FB10(Object_14093FB10*, Object_14093FB10*, unsigned char);   // 0x000000014093FB10
void* sub_00000001409408D0(void*);   // 0x00000001409408D0
void* sub_0000000140941E80(void*);   // 0x0000000140941E80
void sub_000000014095B630(void*, void*);   // 0x000000014095B630

// 0x000000014095A900
void sub_000000014095A900(Object_14095A900* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14093FB10*)sub_00000001409408D0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B630(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14093FB10* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14093FB10* pLocal5 = (Object_14093FB10*)sub_0000000140941E80(&pArg1->p00[nLocal1]);
        sub_000000014093FB10(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14093FB10* pLocal8 = (Object_14093FB10*)sub_0000000140941E80(pArg2);
        sub_000000014093FB10(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
