// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000143EBBFE0
void sub_0000000143EBBFE0(char* pArg1, long long nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = nArg5;
    long long nLocal2 = nArg2 + (long long)nArg4;
    while (true)
    {
        char cLocal3 = *pArg1;
        ++pArg1;
        char cLocal4 = cLocal3;
        if (cLocal4 < 0)
        {
            cLocal4 &= -129;
            if (!cLocal4)
            {
                --nArg3;
                if (nArg3 == 0)
                    break;
                nArg5 = nLocal1;
                nArg2 = nLocal2;
                nLocal2 += (long long)nArg4;
            }
            else
            {
                nArg5 += cLocal4;
                nArg2 += (long long)cLocal4;
            }
        }
        else
        {
            int nLocal5 = nArg6 - nArg5;
            if (nLocal5 < 0)
                nLocal5 = 0;
            int nLocal6 = nArg7 - nArg5;
            if (nLocal6 > cLocal4)
                nLocal6 = cLocal4;
            nLocal6 -= nLocal5;
            if (nLocal6 > 0)
                memcpy((void*)(nArg2 + (long long)nLocal5), (const void*)((long long)pArg1 + (long long)nLocal5), nLocal6);
            nArg5 += cLocal4;
            pArg1 = (char*)((long long)pArg1 + (long long)cLocal4);
            nArg2 += (long long)cLocal4;
        }
    }
}
