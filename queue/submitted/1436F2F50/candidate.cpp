// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B085C40;   // 0x000000014B085C40
extern void* g_000000014B085C48;   // 0x000000014B085C48
void sub_00000001436F27D0(void*);   // 0x00000001436F27D0
extern "C" __declspec(dllimport) void ClientToScreen(void*, void*);

// 0x00000001436F2F50
void sub_00000001436F2F50()
{
    void* pLocal1 = g_000000014B085C40;
    ClientToScreen(g_000000014B085C48, &pLocal1);
    sub_00000001436F27D0(&pLocal1);
}
