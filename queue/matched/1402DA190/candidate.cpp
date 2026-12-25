// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern int g_000000014AF7BCC4;   // 0x000000014AF7BCC4
extern char g_000000014AF85280[];   // 0x000000014AF85280
void* sub_0000000141BD6A10(void*, int, int, int);   // 0x0000000141BD6A10
void sub_0000000145B67FE0();   // 0x0000000145B67FE0

// 0x00000001402DA190
int sub_00000001402DA190()
{
    sub_0000000141BD6A10(g_000000014AF85280, g_000000014AF7BCC4, 0, 0);
    return atexit(sub_0000000145B67FE0);
}
