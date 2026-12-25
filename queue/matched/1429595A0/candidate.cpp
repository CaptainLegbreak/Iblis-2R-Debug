// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

bool sub_0000000142959800(void*, int, void*, void*);   // 0x0000000142959800

// 0x00000001429595A0
bool sub_00000001429595A0(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    bool bLocal2 = sub_0000000142959800(pArg1, 0, pArg2, pLocal1);
    va_end(pLocal1);
    return bLocal2;
}
