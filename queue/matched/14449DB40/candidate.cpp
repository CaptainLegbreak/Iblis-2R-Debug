// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14449DB40;
struct Object_14449DB40_1;
struct Object_14449DB40_1
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_14449DB40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};

// 0x000000014449DB40
void* sub_000000014449DB40(Object_14449DB40* pArg1, Object_14449DB40_1* pArg2)
{
    int nLocal1 = pArg1->n04;
    int nLocal2 = pArg1->n10;
    int nLocal3 = (nLocal1 >> 4) / 8;
    nLocal3 = nLocal3 != 0 ? nLocal3 << 4 : 16;
    nLocal3 += 4;
    int nLocal4 = nLocal2 * ((nLocal1 >> 5) * 16 - 4);
    long long nLocal5 = (long long)nLocal4 + pArg1->n38;
    long long nLocal6 = (long long)nLocal4 + pArg2->n38;
    return memcpy((void*)nLocal6, (const void*)nLocal5, nLocal2 * nLocal3);
}
