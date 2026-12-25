// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014298B8C0
float sub_000000014298B8C0(float* pArg1, long long nArg2)
{
    (void)((unsigned long long)nArg2 <= 1 || (_wassert((const wchar_t*)L"idx <= 1", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 214), 0));
    return pArg1[nArg2];
}
