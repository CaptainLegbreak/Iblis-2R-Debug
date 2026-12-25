// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B21B0;
struct Object_1443B21B0_1;
struct Object_1443B21B0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};
struct Object_1443B21B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};

// 0x00000001443B21B0
void sub_00000001443B21B0(Object_1443B21B0* pArg1, Object_1443B21B0_1* pArg2)
{
    long long nLocal1 = pArg1->n38;
    long long nLocal2 = pArg2->n38;
    for (int nLocal3 = 0; nLocal3 < pArg1->n04; ++nLocal3)
    {
        memcpy((void*)nLocal2, (const void*)nLocal1, pArg1->n00);
        nLocal1 += (long long)pArg1->n10;
        nLocal2 += (long long)pArg2->n10;
    }
}
