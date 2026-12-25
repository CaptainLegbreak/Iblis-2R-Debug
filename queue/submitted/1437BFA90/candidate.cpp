// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437BFA90
int sub_00000001437BFA90(void* pArg1)
{
    (void)(pArg1 < (void*)0x16345785D8A0000 || (_wassert((wchar_t const*)L"v < 100000000000000000L", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\d2s.cpp", 189), 0));
    if (pArg1 >= (void*)0x2386F26FC10000)
        return 17;
    if (pArg1 >= (void*)0x38D7EA4C68000)
        return 16;
    if (pArg1 >= (void*)0x5AF3107A4000)
        return 15;
    if (pArg1 >= (void*)0x9184E72A000)
        return 14;
    if (pArg1 >= (void*)0xE8D4A51000)
        return 13;
    if (pArg1 >= (void*)0x174876E800)
        return 12;
    if (pArg1 >= (void*)0x2540BE400)
        return 11;
    if (pArg1 >= (void*)0x3B9ACA00)
        return 10;
    if (pArg1 >= (void*)0x5F5E100)
        return 9;
    if (pArg1 >= (void*)0x989680)
        return 8;
    if (pArg1 >= (void*)0xF4240)
        return 7;
    if (pArg1 >= (void*)0x186A0)
        return 6;
    if (pArg1 >= (void*)0x2710)
        return 5;
    if (pArg1 >= (void*)1000)
        return 4;
    if (pArg1 >= (void*)100)
        return 3;
    if (pArg1 >= (void*)10)
        return 2;
    return 1;
}
