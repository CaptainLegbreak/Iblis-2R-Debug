// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443AE3E0;
struct Object_1443AE3E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    char _unk0x50[0x14];
    unsigned int n64;                       // 0x64
};

// 0x00000001443AE3E0
void sub_00000001443AE3E0(Object_1443AE3E0* pArg1)
{
    unsigned int nLocal1 = pArg1->n64;
    int nLocal2 = pArg1->n10;
    int nLocal3 = pArg1->n04;
    long long nLocal4 = pArg1->n38 - (unsigned long long)nLocal1;
    long long nLocal5 = nLocal4 + (long long)(nLocal3 * nLocal2) - (long long)nLocal2;
    long long nLocal6 = nLocal5 + (long long)nLocal2;
    int nLocal7 = 0;
    for (; nLocal7 < (int)nLocal1; ++nLocal7)
    {
        memcpy((void*)nLocal6, (const void*)nLocal5, nLocal2);
        nLocal6 += (long long)nLocal2;
    }
    nLocal2 = pArg1->n24;
    nLocal3 = pArg1->n18;
    nLocal1 /= 2;
    nLocal4 = pArg1->n40 - (unsigned long long)nLocal1;
    nLocal5 = nLocal4 + (long long)(nLocal3 * nLocal2) - (long long)nLocal2;
    nLocal6 = nLocal5 + (long long)nLocal2;
    nLocal7 = 0;
    for (; nLocal7 < (int)nLocal1; ++nLocal7)
    {
        memcpy((void*)nLocal6, (const void*)nLocal5, nLocal2);
        nLocal6 += (long long)nLocal2;
    }
    nLocal4 = pArg1->n48 - (unsigned long long)nLocal1;
    nLocal5 = nLocal4 + (long long)(nLocal3 * nLocal2) - (long long)nLocal2;
    nLocal6 = nLocal5 + (long long)nLocal2;
    nLocal7 = 0;
    for (; nLocal7 < (int)nLocal1; ++nLocal7)
    {
        memcpy((void*)nLocal6, (const void*)nLocal5, nLocal2);
        nLocal6 += (long long)nLocal2;
    }
}
