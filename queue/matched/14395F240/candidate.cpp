// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14395F240;
struct Object_14395F240
{
    char c00;                               // 0x00
};

// 0x000000014395F240
void* sub_000000014395F240(int nArg1, int nArg2, Object_14395F240* pArg3, long long nArg4)
{
    long long nLocal1 = nArg4;
    while (nArg1 > 0)
    {
        if (pArg3->c00 < 0)
        {
            int nLocal2 = -pArg3->c00;
            ++pArg3;
            nArg1 -= nLocal2 + 1;
            nArg2 -= nLocal2;
            if (nArg2 < 0)
                return nullptr;
            memcpy((void*)nArg4, (const void*)pArg3, nLocal2);
            nArg4 += (long long)nLocal2;
            pArg3 = (Object_14395F240*)((long long)pArg3 + (long long)nLocal2);
        }
        else
        {
            int nLocal3 = pArg3->c00;
            ++pArg3;
            nArg1 -= 2;
            nArg2 -= nLocal3 + 1;
            if (nArg2 < 0)
                return nullptr;
            memset((void*)nArg4, pArg3->c00, nLocal3 + 1);
            nArg4 += (long long)(nLocal3 + 1);
            ++pArg3;
        }
    }
    return (void*)(nArg4 - nLocal1);
}
