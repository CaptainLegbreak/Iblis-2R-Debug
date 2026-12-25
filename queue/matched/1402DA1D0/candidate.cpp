// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern int g_000000014AF7BCC4;   // 0x000000014AF7BCC4
extern char g_000000014AF85118[];   // 0x000000014AF85118
void* sub_0000000141BD6D40(void*, int);   // 0x0000000141BD6D40
void sub_0000000145B68000();   // 0x0000000145B68000

// 0x00000001402DA1D0
int sub_00000001402DA1D0()
{
    sub_0000000141BD6D40(g_000000014AF85118, g_000000014AF7BCC4);
    return atexit(sub_0000000145B68000);
}
