// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void pmLogV(void*, unsigned char, void*, void*, int, void*, void*);   // 0x0000000143280900
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143280880
void sub_0000000143280880(void* instance, unsigned char level, void* function, void* r, int flags, void* fmt, ...)
{
    va_list arglist;
    va_start(arglist, fmt);
    pmLogV(instance, level, function, r, flags, fmt, arglist);
    va_end(arglist);
}
