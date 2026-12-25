// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

typedef void (*Fn_1417D4E40)(void*);

extern Fn_1417D4E40 g_000000014ADD2A30;   // 0x000000014ADD2A30
int sub_00000001417D4FD0(void*, void*, void*);   // 0x00000001417D4FD0
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050

// 0x00000001417D4E40
void sub_00000001417D4E40(void* pArg1, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    char szLocal2[256];
    sub_00000001417D4FD0(szLocal2, pArg1, pLocal1);
    va_end(pLocal1);
    szLocal2[255] = 0;
    if (g_000000014ADD2A30)
    {
        g_000000014ADD2A30(szLocal2);
        return;
    }
    sub_00000001417D5050((void*)"%s", szLocal2);
}
