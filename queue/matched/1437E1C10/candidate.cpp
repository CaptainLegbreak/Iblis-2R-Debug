// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014B089CB0[];   // 0x000000014B089CB0
extern int g_000000014B09E348;   // 0x000000014B09E348
void* sub_00000001437D7790(void*);   // 0x00000001437D7790
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145B6D320();   // 0x0000000145B6D320

// 0x00000001437E1C10
void* sub_00000001437E1C10()
{
    if (!(g_000000014B09E348 & 1))
    {
        g_000000014B09E348 |= 1;
        sub_00000001437D7790(g_000000014B089CB0);
        atexit(sub_0000000145B6D320);
    }
    return g_000000014B089CB0;
}
