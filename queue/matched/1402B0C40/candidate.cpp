// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern unsigned char g_0000000145B9C56A;   // 0x0000000145B9C56A
extern char g_0000000149D2BB98[];   // 0x0000000149D2BB98
void* sub_00000001403853E0(void*, unsigned char);   // 0x00000001403853E0
void sub_0000000145B5D750();   // 0x0000000145B5D750

// 0x00000001402B0C40
int sub_00000001402B0C40()
{
    sub_00000001403853E0(g_0000000149D2BB98, g_0000000145B9C56A);
    return atexit(sub_0000000145B5D750);
}
