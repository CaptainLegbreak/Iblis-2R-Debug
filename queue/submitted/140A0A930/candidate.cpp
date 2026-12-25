// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000140A0C150(void*, void*);   // 0x0000000140A0C150
void* sub_0000000141A00380();   // 0x0000000141A00380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A0A930
void sub_0000000140A0A930(void* pArg1)
{
    void* pLocal1 = pArg1;
    pLocal1 || (_wassert(L"ptEnv", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp", 344), 0);
    void* pLocal2 = sub_0000000141A00380();
    sub_0000000140A0C150(pLocal2, pLocal1);
}
