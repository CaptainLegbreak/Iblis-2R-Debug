// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000142EFB7C0(void*, void*);   // 0x0000000142EFB7C0
void* sub_0000000142EFCCB0(void*);   // 0x0000000142EFCCB0
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142EFC220
void* sub_0000000142EFC220(void* pArg1)
{
    void* pLocal1 = operator new(960);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 960);
        pLocal2 = sub_0000000142EFCCB0(pLocal1);
    }
    else
        pLocal2 = nullptr;
    sub_0000000142EFB7C0(pArg1, pLocal2);
    return pArg1;
}
