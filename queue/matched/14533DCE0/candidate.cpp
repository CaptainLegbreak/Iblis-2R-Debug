// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533DCE0;
struct Object_14533DCE0_1;
struct Object_14533DCE0
{
    unsigned char n00;                  // 0x00
};
struct Object_14533DCE0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014533DCE0
void sub_000000014533DCE0(unsigned long long nArg1, Object_14533DCE0_1* pArg2, int nArg3)
{
    while (nArg3 > 0)
    {
        unsigned char nLocal1 = ((Object_14533DCE0*)nArg1)->n00;
        ++nArg1;
        unsigned short nLocal2 = (unsigned short)nLocal1;
        nLocal2 || !nLocal1 || (_wassert(L"(u!=0 || c==0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uinvchar.c", 197), 0);
        pArg2->n00 = nLocal2;
        pArg2 = (Object_14533DCE0_1*)(&pArg2->n02);
        --nArg3;
    }
}
