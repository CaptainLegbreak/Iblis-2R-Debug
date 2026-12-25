// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533DD80;
struct Object_14533DD80_1;
struct Object_14533DD80
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14533DD80_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001493D66C0[];   // 0x00000001493D66C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014533DD80
void sub_000000014533DD80(Object_14533DD80* pArg1, unsigned long long nArg2, int nArg3)
{
    while (nArg3 > 0)
    {
        unsigned short nLocal1 = pArg1->n00;
        pArg1 = (Object_14533DD80*)(&pArg1->n02);
        if (nLocal1 > 127 || !(((int*)g_00000001493D66C0)[nLocal1 >> 5] & 1 << (nLocal1 & 31)))
        {
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uinvchar.c", 210), 0);
            nLocal1 = 0;
        }
        ((Object_14533DD80_1*)nArg2)->n00 = *(unsigned char*)((char*)&nLocal1 + 0);
        ++nArg2;
        --nArg3;
    }
}
