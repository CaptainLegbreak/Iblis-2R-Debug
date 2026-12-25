// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001442C1C90
int sub_00000001442C1C90(unsigned int nArg1)
{
    nArg1 || (_wassert(L"n != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_ports\\bitops.h", 45), 0);
    int nLocal1;
    _BitScanReverse((unsigned long*)(&nLocal1), nArg1);
    return nLocal1;
}
