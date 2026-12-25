// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001442C42F0
void sub_00000001442C42F0(long long nArg1, int nArg2, long long nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    unsigned char* pLocal1 = (unsigned char*)(nArg1 - (long long)nArg5 - (long long)(nArg6 * nArg2));
    if (nArg6 >= nArg10)
        pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)((nArg10 - 1) * nArg2));
    else if (nArg6 > 0)
        pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)(nArg6 * nArg2));
    do
    {
        int nLocal2 = 0;
        int nLocal3 = nArg5 < 0 ? -nArg5 : 0;
        if (nLocal3 > nArg7)
            nLocal3 = nArg7;
        if (nArg5 + nArg7 > nArg9)
            nLocal2 = nArg5 + nArg7 - nArg9;
        if (nLocal2 > nArg7)
            nLocal2 = nArg7;
        int nLocal4 = nArg7 - nLocal3 - nLocal2;
        if (nLocal3 != 0)
            memset((void*)nArg3, pLocal1[0], nLocal3);
        if (nLocal4 != 0)
            memcpy((void*)(nArg3 + (long long)nLocal3), (const void*)((long long)pLocal1 + (long long)nArg5 + (long long)nLocal3), nLocal4);
        if (nLocal2 != 0)
            memset((void*)(nArg3 + (long long)nLocal3 + (long long)nLocal4), pLocal1[nArg9 - 1], nLocal2);
        nArg3 += (long long)nArg4;
        ++nArg6;
        if (nArg6 > 0 && nArg6 < nArg10)
            pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)nArg2);
        --nArg8;
    } while (nArg8 != 0);
}
