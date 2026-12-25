// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437BF540
unsigned int sub_00000001437BF540(int nArg1)
{
    nArg1 >= 0 || (_wassert(L"e >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\common.h", 65), 0);
    nArg1 <= 0xA3C || (_wassert(L"e <= 2620", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\common.h", 66), 0);
    return (unsigned int)(nArg1 * 0xB2EFB) >> 20;
}
