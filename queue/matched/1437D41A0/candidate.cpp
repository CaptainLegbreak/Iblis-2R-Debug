// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437D41A0
int sub_00000001437D41A0(int nArg1, void* pArg2, int nArg3)
{
    (void)(nArg3 > 32 || (_wassert((wchar_t const*)L"shift > 32", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\f2s.cpp", 98), 0));
    unsigned int nLocal1 = (int)pArg2;
    unsigned int nLocal2 = (unsigned int)((unsigned long long)(long long)pArg2 >> 32);
    unsigned long long nLocal3 = (unsigned long long)(unsigned int)nArg1 * (unsigned long long)nLocal1;
    long long nLocal4 = (unsigned long long)(unsigned int)nArg1 * (unsigned long long)nLocal2;
    unsigned long long nLocal5 = (nLocal3 >> 32) + nLocal4;
    unsigned long long nLocal6 = nLocal5 >> nArg3 - 32;
    (void)(nLocal6 <= 0xFFFFFFFF || (_wassert((wchar_t const*)L"shiftedSum <= UINT32_MAX", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\f2s.cpp", 120), 0));
    return (int)nLocal6;
}
