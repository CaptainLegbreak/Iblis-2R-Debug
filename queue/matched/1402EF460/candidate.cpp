// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <intrin.h>

extern char g_000000014B022840[];   // 0x000000014B022840
void* sub_0000000142EB0DB0(void*);   // 0x0000000142EB0DB0
void sub_0000000145B69F70();   // 0x0000000145B69F70

// 0x00000001402EF460
int sub_00000001402EF460()
{
    __stosb((unsigned char*)g_000000014B022840, 0, 88);
    sub_0000000142EB0DB0(g_000000014B022840);
    return atexit(sub_0000000145B69F70);
}
