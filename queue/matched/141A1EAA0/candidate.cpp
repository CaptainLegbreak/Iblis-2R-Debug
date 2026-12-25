// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1EAA0;
struct Object_141A1EAA0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1EAA0
int sub_0000000141A1EAA0(Object_141A1EAA0* pArg1)
{
    long long nLocal1 = (long long)((char*)pArg1->p30 - (char*)pArg1->p28) >> 3;
    nLocal1 >= 0 || (_wassert(L"result >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1658), 0);
    return *(int*)((char*)&nLocal1 + 0);
}
