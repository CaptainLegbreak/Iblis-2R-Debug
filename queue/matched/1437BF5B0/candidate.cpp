// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001437BF5B0
int sub_00000001437BF5B0(unsigned char* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (nArg2)
        pArg1[0] = 45;
    if (nArg4)
    {
        memcpy((void*)((long long)pArg1 + (unsigned long long)(unsigned int)nArg2), (const void*)"nan", 3);
        return nArg2 + 3;
    }
    if (nArg3)
    {
        memcpy((void*)((long long)pArg1 + (unsigned long long)(unsigned int)nArg2), (const void*)"inf", 3);
        return nArg2 + 3;
    }
    memcpy((void*)((long long)pArg1 + (unsigned long long)(unsigned int)nArg2), (const void*)"0e0", 3);
    return nArg2 + 3;
}
