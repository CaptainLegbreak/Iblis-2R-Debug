// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437BF8C0
bool sub_00000001437BF8C0(void* pArg1, int nArg2)
{
    pArg1 || (_wassert(L"value != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\d2s_intrinsics.h", 205), 0);
    return !((long long)pArg1 & ((long long)((void*)1) << nArg2) - 1);
}
