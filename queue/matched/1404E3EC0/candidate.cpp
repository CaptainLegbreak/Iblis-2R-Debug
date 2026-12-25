// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014995E910;   // 0x000000014995E910
extern char g_000000014995E920[];   // 0x000000014995E920
extern char g_000000014995FEE0[];   // 0x000000014995FEE0
void sub_00000001404D82C0(void*, void*);   // 0x00000001404D82C0
void* sub_00000001404E0B50(void*, void*);   // 0x00000001404E0B50
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404E3EC0
void sub_00000001404E3EC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999910(pArg2, g_000000014995E910, 0);
    sub_00000001404E0B50(g_000000014995FEE0, g_000000014995E920);
    sub_00000001404D82C0(pLocal1, g_000000014995FEE0);
}
