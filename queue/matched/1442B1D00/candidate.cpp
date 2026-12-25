// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001442B1D00
int sub_00000001442B1D00(int nArg1)
{
    switch (nArg1)
    {
    case 1:
        return 1;
    case 2:
        return 2;
    case 4:
        return 4;
    default:
        false || (_wassert(L"0 && \"Invalid Reference Frame\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\vp9_iface_common.h", 142), 0);
        return 1;
    }
}
