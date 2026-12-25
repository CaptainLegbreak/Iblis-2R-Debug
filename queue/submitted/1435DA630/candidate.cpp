// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

bool sub_0000000140362310(char*);   // 0x0000000140362310
void PathJoin(char*, unsigned long long, char const*, char const*);   // 0x000000014378E7B0

// 0x00000001435DA630
int sub_00000001435DA630(unsigned char* pArg1, unsigned int nArg2, char* pArg3)
{
    int nLocal1 = 7;
    if (nArg2 > 0)
        pArg1[0] = 0;
    if (sub_0000000140362310(pArg3))
    {
        if (nArg2 > 7)
        {
            memcpy(pArg1, (const void*)"config", 7);
            pArg1[6] = 47;
            pArg1[7] = 0;
        }
        return 7;
    }
    int nLocal2 = strlen(pArg3);
    if (pArg3[(unsigned long long)(unsigned int)(nLocal2 - 1)] != 47 && pArg3[(unsigned long long)(unsigned int)(nLocal2 - 1)] != 92)
        ++nLocal2;
    unsigned int RequiredLen = nLocal2 + 7;
    if (nArg2 <= RequiredLen)
        return RequiredLen;
    PathJoin((char*)pArg1, nArg2, (char const*)pArg3, (char const*)"config");
    unsigned int len = strlen((const char*)pArg1);
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp"
    D2_ASSERT(len < RequiredLen);
    pArg1[(unsigned long long)len] = 47;
    pArg1[(unsigned long long)(len + 1)] = 0;
    return len + 1;
}
