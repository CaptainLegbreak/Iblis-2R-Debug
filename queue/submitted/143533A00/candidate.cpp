// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern void* g_0000000149AC68B0[];   // 0x0000000149AC68B0
void* sub_00000001435340F0(void*, void*);   // 0x00000001435340F0
int sub_0000000143534380(void*);   // 0x0000000143534380
bool sub_0000000143534390(void*, void*, void*);   // 0x0000000143534390

// 0x0000000143533A00
void* sub_0000000143533A00(long long nArg1, unsigned long long nArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    *pArg3 = 0;
    *pArg4 = 0;
    long long nLocal1 = (long long)sub_00000001435340F0((void*)nArg1, (void*)nArg2);
    nArg1 += nLocal1;
    nArg2 -= nLocal1;
    for (unsigned int nLocal2 = 0; nLocal2 < sub_0000000143534380(g_0000000149AC68B0); ++nLocal2)
    {
        void* pLocal3 = g_0000000149AC68B0[(unsigned long long)nLocal2];
        unsigned long long nLocal4 = strlen((const char*)pLocal3);
        if (nArg2 != nLocal4)
            continue;
        if (sub_0000000143534390((void*)nArg1, pLocal3, (void*)nLocal4))
        {
            *pArg3 = (unsigned char)nLocal2;
            return (void*)(nLocal1 + nLocal4);
        }
    }
    return nullptr;
}
