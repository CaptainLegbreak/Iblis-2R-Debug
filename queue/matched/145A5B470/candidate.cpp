// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5BE70;
struct Object_145A5B470;
struct Object_145A5B470_1;
struct Object_145A5B470_2;
struct Object_145A5B470
{
    long long _unk0x00[1];
};
struct Object_145A5B470_1
{
    unsigned char n00;                  // 0x00
};
struct Object_145A5B470_2
{
    void* _unk0x00[4];
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000145A5BE70(unsigned int, Object_145A5BE70*);   // 0x0000000145A5BE70

// 0x0000000145A5B470
void* sub_0000000145A5B470(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_145A5B470 tLocal3;
    unsigned long long nLocal2 = (unsigned long long)(&tLocal3);
    bool nLocal4 = nArg2 < 0;
    if (nLocal4)
    {
        nArg2 = -nArg2;
    }
    sub_0000000145A5BE70(nArg2, (Object_145A5BE70*)(&nLocal2));
    if (nLocal4)
    {
        --nLocal2;
        ((Object_145A5B470_1*)nLocal2)->n00 = 45;
    }
    Object_145A5B470_2 tLocal5;
    (void*)nLocal2 >= &tLocal5 || (_wassert(L"current >= buffer", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp", 52), 0);
    String_00000001407529B0(pArg1, (void*)nLocal2);
    nLocal1 |= 1;
    return pArg1;
}
