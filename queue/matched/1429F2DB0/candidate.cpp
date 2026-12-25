// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429F2DB0
void sub_00000001429F2DB0(int* pArg1, int nArg2)
{
    (void)(nArg2 <= *pArg1 || (_wassert((const wchar_t*)L"new_size <= Size", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", 0x565), 0));
    *pArg1 = nArg2;
}
