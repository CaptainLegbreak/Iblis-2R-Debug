// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern unsigned long long g_000000014AFB87B8;   // 0x000000014AFB87B8
extern void* g_000000014AFB87C8;   // 0x000000014AFB87C8
extern long long g_000000014AFB87D0;   // 0x000000014AFB87D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E78E0
void sub_00000001429E78E0(void* pArg1, int nArg2)
{
    (void)(g_000000014AFB87D0 + (unsigned long long)(unsigned int)nArg2 <= g_000000014AFB87B8 || (_wassert((wchar_t const*)L"stb__dout + length <= stb__barrier_out_e", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xD7B), 0));
    if (g_000000014AFB87D0 + (unsigned long long)(unsigned int)nArg2 > g_000000014AFB87B8)
    {
        g_000000014AFB87D0 = g_000000014AFB87D0 + (unsigned long long)(unsigned int)nArg2;
        return;
    }
    if (pArg1 < g_000000014AFB87C8)
    {
        g_000000014AFB87D0 = g_000000014AFB87B8 + 1;
        return;
    }
    memcpy((void*)g_000000014AFB87D0, pArg1, (unsigned long long)(unsigned int)nArg2);
    g_000000014AFB87D0 = g_000000014AFB87D0 + (unsigned long long)(unsigned int)nArg2;
}
