// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <intrin.h>

extern char g_000000014AAE2120[];   // 0x000000014AAE2120
void* sub_000000014159FD70(void*);   // 0x000000014159FD70
void sub_0000000145B645F0();   // 0x0000000145B645F0

// 0x00000001402C9FC0
int sub_00000001402C9FC0()
{
    __stosb((unsigned char*)g_000000014AAE2120, 0, 744);
    sub_000000014159FD70(g_000000014AAE2120);
    return atexit(sub_0000000145B645F0);
}
