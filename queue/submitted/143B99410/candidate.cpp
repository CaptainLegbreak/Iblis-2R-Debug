// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98950(void*);   // 0x0000000143B98950

// 0x0000000143B99410
void* sub_0000000143B99410(unsigned short* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg2 * nArg3 * nArg4;
    unsigned char* pLocal2 = (unsigned char*)sub_0000000143B98950((void*)(long long)nLocal1);
    if (!pLocal2)
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        pLocal2[nLocal3] = (unsigned char)(pArg1[nLocal3] >> 8 & 0xFF);
    }
    free(pArg1);
    return pLocal2;
}
