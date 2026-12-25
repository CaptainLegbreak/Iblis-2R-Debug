// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AA38230[];   // 0x000000014AA38230
extern unsigned char g_000000014AA38330;   // 0x000000014AA38330
int sub_000000014103DFD0(void*);   // 0x000000014103DFD0

// 0x000000014103D140
int sub_000000014103D140()
{
    return g_000000014AA38330 != 0 ? sub_000000014103DFD0(g_000000014AA38230) : 0;
}
