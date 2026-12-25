// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_0000000149DC7450[];   // 0x0000000149DC7450
void* sub_0000000140548410(void*, void*, int, int);   // 0x0000000140548410
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B5F4C0();   // 0x0000000145B5F4C0

// 0x00000001402B9630
int sub_00000001402B9630()
{
    sub_0000000140548410(g_0000000149DC7450, FOG_GetAllocator(), 512, 1);
    return atexit(sub_0000000145B5F4C0);
}
