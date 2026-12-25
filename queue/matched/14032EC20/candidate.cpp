// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014B8A09C0[];   // 0x000000014B8A09C0
extern char g_000000014B8A0B10[];   // 0x000000014B8A0B10
void* sub_00000001403BEAF0(void*, void*, int);   // 0x00000001403BEAF0
void sub_0000000145B7C2E0();   // 0x0000000145B7C2E0

// 0x000000014032EC20
int sub_000000014032EC20()
{
    sub_00000001403BEAF0(g_000000014B8A0B10, g_000000014B8A09C0, 1);
    return atexit(sub_0000000145B7C2E0);
}
