// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
int sub_0000000140539E10(void*);   // 0x0000000140539E10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039D360
int sub_000000014039D360(void* pArg1)
{
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x780), 0);
    return sub_0000000140539E10(sub_000000014039D1F0(pArg1));
}
