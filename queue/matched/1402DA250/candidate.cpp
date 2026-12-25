// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern int g_000000014AF7BCC4;   // 0x000000014AF7BCC4
extern char g_000000014AF85170[];   // 0x000000014AF85170
void* sub_0000000141BD6BB0(void*, int, void*);   // 0x0000000141BD6BB0
void sub_0000000145B68040();   // 0x0000000145B68040

// 0x00000001402DA250
int sub_00000001402DA250()
{
    sub_0000000141BD6BB0(g_000000014AF85170, g_000000014AF7BCC4, nullptr);
    return atexit(sub_0000000145B68040);
}
