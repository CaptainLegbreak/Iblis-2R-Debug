// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014B7FF250[];   // 0x000000014B7FF250
void* sub_0000000143E9DB90(void*, void*, void*);   // 0x0000000143E9DB90
void sub_0000000145B77930();   // 0x0000000145B77930

// 0x000000014031DA20
int sub_000000014031DA20()
{
    sub_0000000143E9DB90(g_000000014B7FF250, (void*)0x400, (void*)512);
    return atexit(sub_0000000145B77930);
}
