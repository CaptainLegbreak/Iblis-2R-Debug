// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B1CF0;
struct Object_1443B1CF0_1;
struct Object_1443B1CF0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};
struct Object_1443B1CF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};

void sub_00000001443B1EC0(void*);   // 0x00000001443B1EC0

// 0x00000001443B1CF0
void sub_00000001443B1CF0(Object_1443B1CF0* pArg1, Object_1443B1CF0_1* pArg2)
{
    long long nLocal1 = pArg1->n38;
    long long nLocal2 = pArg2->n38;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n04; ++nLocal3)
    {
        memcpy((void*)nLocal2, (const void*)nLocal1, pArg1->n00);
        nLocal1 += (long long)pArg1->n10;
        nLocal2 += (long long)pArg2->n10;
    }
    nLocal1 = pArg1->n40;
    nLocal2 = pArg2->n40;
    nLocal3 = 0;
    for (; nLocal3 < pArg1->n18; ++nLocal3)
    {
        memcpy((void*)nLocal2, (const void*)nLocal1, pArg1->n14);
        nLocal1 += (long long)pArg1->n24;
        nLocal2 += (long long)pArg2->n24;
    }
    nLocal1 = pArg1->n48;
    nLocal2 = pArg2->n48;
    nLocal3 = 0;
    for (; nLocal3 < pArg1->n18; ++nLocal3)
    {
        memcpy((void*)nLocal2, (const void*)nLocal1, pArg1->n14);
        nLocal1 += (long long)pArg1->n24;
        nLocal2 += (long long)pArg2->n24;
    }
    sub_00000001443B1EC0(pArg2);
}
