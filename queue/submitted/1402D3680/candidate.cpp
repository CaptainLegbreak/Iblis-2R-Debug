// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014AF7A5B0[];   // 0x000000014AF7A5B0
void* sub_0000000141A5A160(void*, int, unsigned char);   // 0x0000000141A5A160
void sub_0000000145B677A0();   // 0x0000000145B677A0

// 0x00000001402D3680
int sub_00000001402D3680()
{
    sub_0000000141A5A160(g_000000014AF7A5B0, 0, 1);
    return atexit(sub_0000000145B677A0);
}
