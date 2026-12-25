// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014AA4C4D0[];   // 0x000000014AA4C4D0
extern int g_000000014AA4C588;   // 0x000000014AA4C588
extern int g_000000014AA4C58C;   // 0x000000014AA4C58C
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void sub_0000000145B63220();   // 0x0000000145B63220

// 0x00000001402C41E0
int sub_00000001402C41E0()
{
    sub_000000014052EE80(g_000000014AA4C4D0);
    g_000000014AA4C588 = -1;
    g_000000014AA4C58C = -1;
    return atexit(sub_0000000145B63220);
}
