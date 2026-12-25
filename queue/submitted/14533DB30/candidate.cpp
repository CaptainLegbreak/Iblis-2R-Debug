// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

typedef void (*Fn_14533DB30)(void*, void*);

extern char g_00000001493D6398[];   // 0x00000001493D6398
extern void* g_000000014B89C6B0;   // 0x000000014B89C6B0
extern Fn_14533DB30 g_000000014B89C6C8;   // 0x000000014B89C6C8

// 0x000000014533DB30
void sub_000000014533DB30(void* pArg1)
{
    if ((void*)pArg1 != (void*)g_00000001493D6398)
    {
        if (g_000000014B89C6C8)
        {
            g_000000014B89C6C8(g_000000014B89C6B0, pArg1);
            return;
        }
        free(pArg1);
    }
}
