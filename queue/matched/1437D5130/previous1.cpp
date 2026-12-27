// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001437D5130
int sub_00000001437D5130(unsigned int nArg1)
{
    (void)(nArg1 < 0x3B9ACA00 || (_wassert((wchar_t const*)L"v < 1000000000", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\ryu\\common.h", 32), 0));
    if (nArg1 >= 0x5F5E100)
        return 9;
    if (nArg1 >= 0x989680)
        return 8;
    if (nArg1 >= 0xF4240)
        return 7;
    if (nArg1 >= 0x186A0)
        return 6;
    if (nArg1 >= 0x2710)
        return 5;
    if (nArg1 >= 1000)
        return 4;
    if (nArg1 >= 100)
        return 3;
    if (nArg1 >= 10)
        return 2;
    return 1;
}
