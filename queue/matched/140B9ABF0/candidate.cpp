// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149E93050[];   // 0x0000000149E93050
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9ABF0
void sub_0000000140B9ABF0(long long nArg1, unsigned short nArg2)
{
    ((long long*)g_0000000149E93050)[nArg2 - 1] == -1 || (_wassert(L"hGameArray[wGameId - 1] == HSGAMEDATA::RESERVED_SLOT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 486), 0);
    ((long long*)g_0000000149E93050)[nArg2 - 1] = nArg1;
}
