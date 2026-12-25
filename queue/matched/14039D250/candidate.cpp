// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void sub_0000000140539D00(void*, int);   // 0x0000000140539D00
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039D250
void sub_000000014039D250(void* pArg1, int nArg2)
{
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x765), 0);
    sub_0000000140539D00(sub_000000014039D1F0(pArg1), nArg2);
}
