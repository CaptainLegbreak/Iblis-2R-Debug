#include <intrin.h>

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437BF710
unsigned long long sub_00000001437BF710(unsigned long long nLow, unsigned long long nHigh, unsigned int nDistance)
{
    nDistance < 64 || (_wassert(L"dist < 64", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\d2s_intrinsics.h", 43), 0);
    return __shiftright128(nLow, nHigh, (unsigned char)nDistance);
}
