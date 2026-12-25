// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A3E880;
struct Object_145A3E880
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149D0F0C0[];   // 0x0000000149D0F0C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000145A3E880
void* sub_0000000145A3E880(int nArg1)
{
    (unsigned long long)(long long)nArg1 < 33 || (_wassert(L"((size_t) err) < ARRAY_SIZE(http_strerror_tab)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x878), 0);
    return ((Object_145A3E880*)g_0000000149D0F0C0)[nArg1].p08;
}
