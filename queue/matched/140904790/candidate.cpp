// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000140901C80(void*);   // 0x0000000140901C80
void sub_0000000140903EE0(void*, void*, int, void*);   // 0x0000000140903EE0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140904790
void* sub_0000000140904790(void* pArg1, int nArg2)
{
    void* pLocal1 = operator new(48);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 48);
        pLocal2 = sub_0000000140901C80(pLocal1);
    }
    else
        pLocal2 = nullptr;
    void* pLocal3 = pLocal2;
    if (nArg2 != 0)
        sub_0000000140903EE0(pArg1, pLocal3, nArg2, nullptr);
    return pLocal3;
}
