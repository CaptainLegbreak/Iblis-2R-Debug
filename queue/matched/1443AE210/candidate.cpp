// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443AE210;
struct Object_1443AE210
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    char _unk0x50[0x14];
    unsigned int n64;                       // 0x64
};

// 0x00000001443AE210
void sub_00000001443AE210(Object_1443AE210* pArg1)
{
    unsigned int nLocal1 = pArg1->n64;
    int nLocal2 = pArg1->n10;
    long long nLocal3 = pArg1->n38 - (unsigned long long)nLocal1;
    long long nLocal4 = nLocal3 - (unsigned long long)(nLocal1 * nLocal2);
    int nLocal5 = 0;
    for (; nLocal5 < (int)nLocal1; ++nLocal5)
    {
        memcpy((void*)nLocal4, (const void*)nLocal3, nLocal2);
        nLocal4 += (long long)nLocal2;
    }
    nLocal2 = pArg1->n24;
    nLocal1 /= 2;
    nLocal3 = pArg1->n40 - (unsigned long long)nLocal1;
    nLocal4 = nLocal3 - (unsigned long long)(nLocal1 * nLocal2);
    nLocal5 = 0;
    for (; nLocal5 < (int)nLocal1; ++nLocal5)
    {
        memcpy((void*)nLocal4, (const void*)nLocal3, nLocal2);
        nLocal4 += (long long)nLocal2;
    }
    nLocal3 = pArg1->n48 - (unsigned long long)nLocal1;
    nLocal4 = nLocal3 - (unsigned long long)(nLocal1 * nLocal2);
    nLocal5 = 0;
    for (; nLocal5 < (int)nLocal1; ++nLocal5)
    {
        memcpy((void*)nLocal4, (const void*)nLocal3, nLocal2);
        nLocal4 += (long long)nLocal2;
    }
}
