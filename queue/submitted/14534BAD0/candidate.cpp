// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

typedef void (*Fn_14534BAD0)(void*, int, int, void*, void*);

extern Fn_14534BAD0 g_000000014B89C6F0;   // 0x000000014B89C6F0
extern void* g_000000014B89C6F8;   // 0x000000014B89C6F8

// 0x000000014534BAD0
void sub_000000014534BAD0(int nArg1, int nArg2, void* pArg3, ...)
{
    if (g_000000014B89C6F0)
    {
        va_list pLocal1;
        va_start(pLocal1, pArg3);
        g_000000014B89C6F0(g_000000014B89C6F8, nArg1, nArg2, pArg3, pLocal1);
        va_end(pLocal1);
    }
}
