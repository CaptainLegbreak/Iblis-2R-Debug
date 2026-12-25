// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

extern void* g_0000000149E918C8;   // 0x0000000149E918C8
extern char g_0000000149E918D0[];   // 0x0000000149E918D0
void sub_0000000140A26760(void*, int, int, int, int, void*, int, void*, void*);   // 0x0000000140A26760
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0

// 0x0000000140A26260
void sub_0000000140A26260(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, ...)
{
    if (!g_0000000149E918C8)
        return;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, g_0000000149E918D0);
    va_list pLocal2;
    va_start(pLocal2, pArg7);
    sub_0000000140A26760(g_0000000149E918C8, nArg1, nArg2, nArg3, nArg4, pArg5, nArg6, pArg7, pLocal2);
    va_end(pLocal2);
    sub_0000000140A26BD0(&pLocal1);
}
