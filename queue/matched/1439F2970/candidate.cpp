// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B0EA028;   // 0x000000014B0EA028
extern void* g_000000014B0EA030;   // 0x000000014B0EA030
extern "C" __declspec(dllimport) void CloseTrace(void*);

// 0x00000001439F2970
void sub_00000001439F2970()
{
    CloseTrace(g_000000014B0EA030);
    CloseTrace(g_000000014B0EA028);
}
