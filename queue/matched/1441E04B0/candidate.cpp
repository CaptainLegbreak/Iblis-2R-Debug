// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

void* sub_00000001441E0330(void*, void*);   // 0x00000001441E0330
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441E04B0
int sub_00000001441E04B0(long long nArg1, void** pArg2, void** pArg3)
{
    if ((unsigned long long)nArg1 > 0x1FFFFFFFFFFFFFFF)
        return 0;
    void* pLocal1;
    void* pLocal2 = sub_00000001441E0330((void*)(nArg1 << 3), &pLocal1);
    if (!pLocal2)
        return 0;
    else
    {
        if (*pArg2)
            free(*pArg2);
        *pArg2 = pLocal2;
        *pArg3 = pLocal1;
        return 1;
    }
}
