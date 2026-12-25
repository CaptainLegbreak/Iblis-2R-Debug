// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int sub_00000001419633D0(void*, void*, void*);   // 0x00000001419633D0
int sub_0000000141963420(void*, void*, void*, void*, void*);   // 0x0000000141963420
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419680B0
int sub_00000001419680B0(short* pArg1, void* pArg2, void* pArg3, ...)
{
    int nLocal1 = sub_00000001419633D0(pArg1, pArg2, (void*)0x7FFFFFFF);
    if (nLocal1 >= 0)
    {
        va_list pLocal2;
        va_start(pLocal2, pArg3);
        nLocal1 = sub_0000000141963420(pArg1, pArg2, nullptr, pArg3, pLocal2);
        va_end(pLocal2);
    }
    else if (pArg2 > nullptr)
        *pArg1 = 0;
    return nLocal1;
}
