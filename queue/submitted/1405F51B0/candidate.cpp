// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F51B0
void sub_00000001405F51B0(void* pArg1, int* pArg2)
{
    switch (*pArg2)
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        *pArg2 = 4;
        return;
    case 3:
    case 5:
        *pArg2 = 3;
        return;
    }
    (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 236), 0));
}
