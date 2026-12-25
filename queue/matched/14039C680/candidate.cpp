// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void sub_00000001403A2370(void*, void*);   // 0x00000001403A2370
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039C680
void sub_000000014039C680(void* pArg1)
{
    pArg1 || (_wassert(L"pfnUnitFunction", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC45), 0);
    void* pLocal1 = sub_00000001403A13D0(2);
    sub_00000001403A2370(pLocal1, pArg1);
}
