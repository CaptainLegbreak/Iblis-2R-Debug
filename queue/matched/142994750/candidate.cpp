// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001429A5840(void*, int, void*, unsigned char, int);   // 0x00000001429A5840
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000142994750
bool sub_0000000142994750(int nArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    (void)(nArg1 != 0 || (_wassert((const wchar_t*)L"id != 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x126A), 0));
    return sub_00000001429A5840(nullptr, nArg1, pArg2, nArg3, nArg4);
}
