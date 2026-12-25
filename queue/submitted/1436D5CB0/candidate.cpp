// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436D5CB0)();
struct sub_140B31CA0_Funcs;

extern char g_0000000149AE3CD0[];   // 0x0000000149AE3CD0
extern char g_0000000149AE3CE0[];   // 0x0000000149AE3CE0
extern char g_0000000149AE3CF0[];   // 0x0000000149AE3CF0
extern void* g_000000014B07C1C8;   // 0x000000014B07C1C8
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
void* sub_000000014369A550(void*);   // 0x000000014369A550
bool sub_00000001436D3C10(int, int, int, int);   // 0x00000001436D3C10
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);

// 0x00000001436D5CB0
int sub_00000001436D5CB0()
{
    if (!g_000000014B07C1C8)
    {
        if (sub_00000001436D3C10(4, 0, 2, 2))
            g_000000014B07C1C8 = sub_000000014369A550(g_0000000149AE3CD0);
        else
            g_000000014B07C1C8 = sub_000000014369A550(g_0000000149AE3CE0);
        if (!g_000000014B07C1C8)
            return 2;
        Fn_1436D5CB0 pLocal1 = (Fn_1436D5CB0)GetProcAddress(g_000000014B07C1C8, g_0000000149AE3CF0);
        if (!pLocal1)
            return 2;
        g_000000014B07C1D0 = (sub_140B31CA0_Funcs*)pLocal1();
        if (!g_000000014B07C1D0)
            return 2;
    }
    return 0;
}
