// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014935B850[];   // 0x000000014935B850
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000144F09320(int);   // 0x0000000144F09320

// 0x0000000144F006F0
bool sub_0000000144F006F0(int nArg1)
{
    (void)(nArg1 >= -1 && nArg1 < 2 || (_wassert((wchar_t const*)L"(implementation >= DEFAULT_IMPLEMENTATION && implementation < NUM_IMPLEMENTATIONS)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA256Base.cpp", 183), 0));
    if (nArg1 == -1)
        return true;
    if (!g_000000014935B850[nArg1])
        return false;
    switch (nArg1)
    {
    case 0:
        return true;
    case 1:
        return sub_0000000144F09320(4) && sub_0000000144F09320(16) && sub_0000000144F09320(32) && sub_0000000144F09320(0x1000);
    }
    (void)(0 || (_wassert((wchar_t const*)L"(false)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA256Base.cpp", 214), 0));
    return false;
}
