// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_0000000149DCC3A0[];   // 0x0000000149DCC3A0
void* sub_000000014055C8E0(void*, void*, int, int);   // 0x000000014055C8E0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B5F690();   // 0x0000000145B5F690

// 0x00000001402B9980
int sub_00000001402B9980()
{
    sub_000000014055C8E0(g_0000000149DCC3A0, FOG_GetAllocator(), 250, 1);
    return atexit(sub_0000000145B5F690);
}
