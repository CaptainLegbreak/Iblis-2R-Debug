// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern int gnGameType;   // 0x0000000149D2BB1C
void sub_0000000140BC6AA0(void*);   // 0x0000000140BC6AA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A1020
void sub_00000001403A1020(void* pArg1)
{
    !gnGameType || (_wassert(L"gnGameType == GT_SINGLE_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xFC5), 0);
    sub_0000000140BC6AA0(pArg1);
}
