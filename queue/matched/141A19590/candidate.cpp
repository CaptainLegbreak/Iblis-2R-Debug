// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A19590;
struct Object_141A19590
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A19590
int sub_0000000141A19590(Object_141A19590* pArg1)
{
    long long nLocal1 = (long long)((char*)pArg1->p18 - (char*)pArg1->p10) >> 3;
    nLocal1 >= 0 || (_wassert(L"count >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x103B), 0);
    return *(int*)((char*)&nLocal1 + 0);
}
