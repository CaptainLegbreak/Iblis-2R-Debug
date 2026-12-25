// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143452BB0;
struct Object_143452BB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    void* p78;                          // 0x78
};

extern char g_00000001481E48E0[];   // 0x00000001481E48E0
void* sub_0000000143452660(void*);   // 0x0000000143452660
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143452BB0
void* sub_0000000143452BB0(Object_143452BB0* pArg1, void* pArg2)
{
    sub_0000000143452660(pArg1);
    pArg1->p00 = g_00000001481E48E0;
    pArg1->p78 = pArg2;
    pArg2 || (_wassert(L"_uenum != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ustrenum.cpp", 153), 0);
    return pArg1;
}
