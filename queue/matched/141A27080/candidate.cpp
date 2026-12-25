// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A27080;
struct Object_141A27080_1;
struct Object_141A27080
{
    Object_141A27080_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_141A27080_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A27080
void* sub_0000000141A27080(Object_141A27080* pArg1)
{
    void* pLocal1 = (void*)((char*)pArg1->p08 - (char*)pArg1->p00->p10);
    (long long)pLocal1 >= 0 || (_wassert(L"pos >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1AAD), 0);
    return pLocal1;
}
