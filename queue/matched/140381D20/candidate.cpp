// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000140376F20(void*, void*);   // 0x0000000140376F20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140385A70(void*);   // 0x0000000140385A70
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140381D20
void* sub_0000000140381D20(void* pArg1)
{
    void* pLocal1 = operator new(0x6B8);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 1720);
        pLocal2 = sub_0000000140385A70(pLocal1);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140376F20(pArg1, pLocal2);
    return pArg1;
}
