// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000143EBBEC0
void sub_0000000143EBBEC0(char* pArg1, long long nArg2, int nArg3, int nArg4)
{
    long long nLocal1 = nArg2 + (long long)nArg4;
    while (true)
    {
        char cLocal2 = *pArg1;
        ++pArg1;
        char cLocal3 = cLocal2;
        if (cLocal3 < 0)
        {
            cLocal3 &= -129;
            if (!cLocal3)
            {
                --nArg3;
                if (nArg3 == 0)
                    break;
                nArg2 = nLocal1;
                nLocal1 += (long long)nArg4;
            }
            else
                nArg2 += (long long)cLocal3;
        }
        else
        {
            memcpy((void*)nArg2, (const void*)pArg1, cLocal3);
            pArg1 = (char*)((long long)pArg1 + (long long)cLocal3);
            nArg2 += (long long)cLocal3;
        }
    }
}
