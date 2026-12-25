// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001435CC780
unsigned char sub_00000001435CC780(unsigned char* pArg1, unsigned int nArg2, void* pArg3, int nArg4, int* pArg5, unsigned char nArg6)
{
    unsigned int nLocal1 = nArg6 ? 1 : 0;
    if (nArg2 < nArg4 + nLocal1)
        return 4;
    unsigned char* pLocal2 = pArg1;
    if (nArg6)
        pLocal2[0] = 78;
    memcpy((void*)((long long)pLocal2 + (unsigned long long)nLocal1), pArg3, (unsigned long long)(unsigned int)nArg4);
    *pArg5 = nArg4 + nLocal1;
    return 0;
}
