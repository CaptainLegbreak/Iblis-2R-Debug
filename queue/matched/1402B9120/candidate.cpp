// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_0000000149D806C0[];   // 0x0000000149D806C0
void* sub_00000001405103A0(void*, void*, int, int);   // 0x00000001405103A0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B5F270();   // 0x0000000145B5F270

// 0x00000001402B9120
int sub_00000001402B9120()
{
    sub_00000001405103A0(g_0000000149D806C0, FOG_GetAllocator(), 16, 1);
    return atexit(sub_0000000145B5F270);
}
