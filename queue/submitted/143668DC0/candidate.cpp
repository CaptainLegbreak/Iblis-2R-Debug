// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int sub_0000000143668FF0(void*, int, void*);   // 0x0000000143668FF0

// 0x0000000143668DC0
int sub_0000000143668DC0(void* pArg1, int nArg2, ...)
{
    if (!pArg1)
        return 43;
    va_list pLocal1;
    va_start(pLocal1, nArg2);
    int nLocal2 = sub_0000000143668FF0(pArg1, nArg2, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}
