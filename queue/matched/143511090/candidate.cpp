// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830

// 0x0000000143511090
int sub_0000000143511090(void* dst, void* format, ...)
{
    va_list arglist;
    va_start(arglist, format);
    int result = bcVSPrintf(dst, (void*)0x1000, format, arglist);
    va_end(arglist);
    return result;
}
