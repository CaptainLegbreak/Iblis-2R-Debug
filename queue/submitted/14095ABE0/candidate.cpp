// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FB70;
struct Object_14095ABE0;
struct Object_14095ABE0
{
    Object_14093FB70* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14093FB70
{
    char _unk0x00[0x2EC];
};

void sub_000000014093FB70(Object_14093FB70*, Object_14093FB70*, unsigned char);   // 0x000000014093FB70
void* sub_00000001409408F0(void*);   // 0x00000001409408F0
void* sub_0000000140941EA0(void*);   // 0x0000000140941EA0
void sub_000000014095B7B0(void*, void*);   // 0x000000014095B7B0

// 0x000000014095ABE0
void sub_000000014095ABE0(Object_14095ABE0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14093FB70*)sub_00000001409408F0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B7B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14093FB70* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14093FB70* pLocal5 = (Object_14093FB70*)sub_0000000140941EA0(&pArg1->p00[nLocal1]);
        sub_000000014093FB70(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14093FB70* pLocal8 = (Object_14093FB70*)sub_0000000140941EA0(pArg2);
        sub_000000014093FB70(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
