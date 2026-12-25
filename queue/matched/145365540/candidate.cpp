// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145365110(void*, void*);   // 0x0000000145365110
void* sub_0000000145365A90(void*);   // 0x0000000145365A90

// 0x0000000145365540
void* sub_0000000145365540(void* pArg1)
{
    void* pLocal1 = operator new(48);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 48);
        pLocal2 = sub_0000000145365A90(pLocal1);
    }
    else
        pLocal2 = nullptr;
    sub_0000000145365110(pArg1, pLocal2);
    return pArg1;
}
