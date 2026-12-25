// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_0000000143AD8C50(void*, int, void*);   // 0x0000000143AD8C50

// 0x00000001436BD420
void* sub_00000001436BD420(void* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    while (true)
    {
        long long nLocal2 = (long long)sub_0000000143AD8C50(pArg1, nArg2, pArg3);
        if (nLocal2 != 0)
        {
            unsigned long long nLocal3 = strlen((const char*)nLocal2);
            if (nLocal3 != 0 && *(char*)((char*)(nLocal2 + nLocal3) - 1) == 10)
            {
                if (nLocal1)
                {
                    nLocal1 = 0;
                    continue;
                }
                return (void*)nLocal2;
            }
            nLocal1 = 1;
        }
        else
            break;
    }
    return nullptr;
}
