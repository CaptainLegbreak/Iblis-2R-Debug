// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001437BF460
int sub_00000001437BF460(int nArg1)
{
    (void)(nArg1 >= 0 || (_wassert((const wchar_t*)L"e >= 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\common.h", 49), 0));
    (void)(nArg1 <= 0xDC8 || (_wassert((const wchar_t*)L"e <= 3528", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\common.h", 50), 0));
    return ((unsigned int)(nArg1 * 0x12934F) >> 19) + 1;
}
