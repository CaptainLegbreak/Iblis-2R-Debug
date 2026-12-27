// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    tactKeyTriePathLen = 38,
};

void sub_0000000141564540(void*);   // 0x0000000141564540
int sub_0000000143533F60(void*, unsigned int, void*);   // 0x0000000143533F60
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001435DA630(void*, unsigned int, void*);   // 0x00000001435DA630
// iblis: differs the types here are placeholders, and the code is the same
void bcNormalizePath(void*, void*, void*);   // 0x000000014378E3C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435DA7B0
int sub_00000001435DA7B0(unsigned char* pArg1, unsigned int nArg2, void* pArg3, void* pArg4)
{
    unsigned int nLocal1 = sub_00000001435DA630(pArg1, nArg2, pArg3);
    unsigned int nLocal2 = nLocal1 + 38;
    if (nArg2 > nLocal2)
    {
        long long nLocal3 = (long long)pArg1 + (unsigned long long)nLocal1;
        int hexPathLen = sub_0000000143533F60((void*)nLocal3, nArg2 - nLocal1, pArg4);
        if (0)
            sub_0000000141564540(&hexPathLen);
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp"
        D2_ASSERT(hexPathLen == tactKeyTriePathLen);
        bcNormalizePath(pArg1, (void*)(unsigned long long)nArg2, pArg1);
    }
    else if (nArg2 > 0)
        pArg1[0] = 0;
    return nLocal2;
}
