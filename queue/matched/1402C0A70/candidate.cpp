// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_0000000149E91440[];   // 0x0000000149E91440
void* sub_00000001409F2290(void*, void*, int, int);   // 0x00000001409F2290
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B61EE0();   // 0x0000000145B61EE0

// 0x00000001402C0A70
int sub_00000001402C0A70()
{
    sub_00000001409F2290(g_0000000149E91440, FOG_GetAllocator(), 128, 1);
    return atexit(sub_0000000145B61EE0);
}
