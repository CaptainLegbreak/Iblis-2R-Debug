// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AE82A4[];   // 0x0000000149AE82A4
extern char g_0000000149AE83A4[];   // 0x0000000149AE83A4
extern char g_0000000149AEA5A0[];   // 0x0000000149AEA5A0
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void* sub_0000000143718630(void*);   // 0x0000000143718630

// 0x00000001437199B0
int sub_00000001437199B0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    return sub_00000001417D5050(g_0000000149AEA5A0, pArg1, nArg3 != 0 ? g_0000000149AE82A4 : g_0000000149AE83A4, (int)pArg2, sub_0000000143718630(pArg1));
}
