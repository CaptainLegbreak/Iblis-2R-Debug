// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437D41A0
int sub_00000001437D41A0(int m, void* factor, int nArg3)
{
    (void)(nArg3 > 32 || (_wassert((wchar_t const*)L"shift > 32", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\f2s.cpp", 98), 0));
    unsigned int factorLo = (int)factor;
    unsigned int factorHi = (unsigned int)((unsigned long long)(long long)factor >> 32);
    unsigned long long bits0 = (unsigned long long)(unsigned int)m * (unsigned long long)factorLo;
    long long bits1 = (unsigned long long)(unsigned int)m * (unsigned long long)factorHi;
    unsigned long long sum = (bits0 >> 32) + bits1;
    unsigned long long nLocal6 = sum >> nArg3 - 32;
    (void)(nLocal6 <= 0xFFFFFFFF || (_wassert((wchar_t const*)L"shiftedSum <= UINT32_MAX", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\f2s.cpp", 120), 0));
    return (int)nLocal6;
}
