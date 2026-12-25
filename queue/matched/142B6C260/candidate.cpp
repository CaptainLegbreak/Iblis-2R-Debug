// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_000000014142FD90(void*, void*);   // 0x000000014142FD90
void* sub_0000000142B6E370(void*);   // 0x0000000142B6E370
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142B6C260
void* sub_0000000142B6C260(void* pArg1)
{
    void* pLocal1 = operator new(24);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 24);
        pLocal2 = sub_0000000142B6E370(pLocal1);
    }
    else
        pLocal2 = nullptr;
    sub_000000014142FD90(pArg1, pLocal2);
    return pArg1;
}
