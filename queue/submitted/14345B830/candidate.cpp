// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B079BE0[];   // 0x000000014B079BE0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
extern "C" __declspec(dllimport) int GetACP();

// 0x000000014345B830
void* sub_000000014345B830()
{
    sub_0000000140367BA0(g_000000014B079BE0, (void*)"windows-%d", GetACP());
    return g_000000014B079BE0;
}
