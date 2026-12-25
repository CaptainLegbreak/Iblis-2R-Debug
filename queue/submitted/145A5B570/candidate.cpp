// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5BE70;
struct Object_145A5B570;
struct Object_145A5B570_1;
struct Object_145A5B570
{
    long long _unk0x00[1];
};
struct Object_145A5B570_1
{
    void* _unk0x00[4];
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000145A5BE70(unsigned int, Object_145A5BE70*);   // 0x0000000145A5BE70

// 0x0000000145A5B570
void* sub_0000000145A5B570(void* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    Object_145A5B570 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000145A5BE70(nArg2, (Object_145A5BE70*)(&pLocal2));
    Object_145A5B570_1 tLocal4;
    pLocal2 >= &tLocal4 || (_wassert(L"current >= buffer", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp", 62), 0);
    String_00000001407529B0(pArg1, pLocal2);
    nLocal1 |= 1;
    return pArg1;
}
