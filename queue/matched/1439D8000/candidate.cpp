// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D7D40_1;
struct Object_1439D7F00_1;
struct Object_1439D8000;
struct Object_1439D8000_1;
struct Object_1439D8000
{
    long long _unk0x00[2];
};
struct Object_1439D8000_1
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
};

extern Object_1439D7F00_1 g_000000014B0E8360[];   // 0x000000014B0E8360
void* sub_00000001439D7D40(Object_1439D7D40_1*);   // 0x00000001439D7D40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D8000
void* sub_00000001439D8000(void* pArg1)
{
    Object_1439D8000_1* pLocal1 = (Object_1439D8000_1*)sub_00000001439D7D40((Object_1439D7D40_1*)((Object_1439D8000*)g_000000014B0E8360 + ((long long)((char*)pArg1 - 1))));
    !pLocal1 || (void*)(long long)((pLocal1->n06 >> 9 & 127) + 1) == pArg1 || (_wassert(L"!span || ((size_t)SPAN_COUNT(span->flags) == span_count)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 963), 0);
    return pLocal1;
}
