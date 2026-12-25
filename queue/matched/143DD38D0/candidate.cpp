// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DD3180(void*, void*);   // 0x0000000143DD3180
void* sub_0000000143DD4150(void*);   // 0x0000000143DD4150
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DD38D0
void* sub_0000000143DD38D0(void* pArg1)
{
    void* pLocal1 = operator new(352);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 352);
        pLocal2 = sub_0000000143DD4150(pLocal1);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143DD3180(pArg1, pLocal2);
    return pArg1;
}
