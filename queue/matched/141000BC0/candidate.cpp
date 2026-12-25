// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_000000014A96B8A8[];   // 0x000000014A96B8A8
extern void* g_000000014ABD76B0;   // 0x000000014ABD76B0

// 0x0000000141000BC0
void sub_0000000141000BC0(void* pArg1)
{
    memcpy(g_000000014A96B8A8, pArg1, 576);
    g_000000014ABD76B0 = g_000000014A96B8A8;
}
