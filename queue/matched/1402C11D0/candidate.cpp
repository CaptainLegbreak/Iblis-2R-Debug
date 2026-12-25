// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_0000000149EAA370[];   // 0x0000000149EAA370
void* sub_0000000140DAD380(void*, void*, int, int);   // 0x0000000140DAD380
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B623C0();   // 0x0000000145B623C0

// 0x00000001402C11D0
int sub_00000001402C11D0()
{
    sub_0000000140DAD380(g_0000000149EAA370, FOG_GetAllocator(), 1, 1);
    return atexit(sub_0000000145B623C0);
}
