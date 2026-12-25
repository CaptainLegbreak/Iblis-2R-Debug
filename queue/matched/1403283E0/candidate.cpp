// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014B896D18[];   // 0x000000014B896D18
void* sub_0000000144ABE050(void*, void*, int, int);   // 0x0000000144ABE050
void sub_0000000145B7AF40();   // 0x0000000145B7AF40

// 0x00000001403283E0
int sub_00000001403283E0()
{
    sub_0000000144ABE050(g_000000014B896D18, (void*)"BGS", 1, 0);
    return atexit(sub_0000000145B7AF40);
}
