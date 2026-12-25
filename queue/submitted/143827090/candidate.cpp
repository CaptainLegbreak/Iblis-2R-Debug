// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

unsigned long long sub_0000000143827290(char*, char const*, unsigned long long);   // 0x0000000143827290

// 0x0000000143827090
unsigned char sub_0000000143827090(void* pArg1, unsigned char* pArg2, void* pArg3)
{
    char* pLocal1 = nullptr;
    char* pLocal2 = (char*)strrchr((const char*)pArg1, 47);
    if (pLocal2 && pLocal2 > pLocal1)
        pLocal1 = pLocal2;
    pLocal2 = (char*)strrchr((const char*)pArg1, 92);
    if (pLocal2 && pLocal2 > pLocal1)
        pLocal1 = pLocal2;
    pLocal2 = (char*)strrchr((const char*)pArg1, 58);
    if (pLocal2 && pLocal2 > pLocal1)
        pLocal1 = pLocal2;
    if (!pLocal1)
        pArg2[0] = 0;
    else if (sub_0000000143827290((char*)pArg2, (char const*)pArg1, (unsigned long long)pArg3) >= (unsigned long long)pArg3)
        return 0;
    return 1;
}
