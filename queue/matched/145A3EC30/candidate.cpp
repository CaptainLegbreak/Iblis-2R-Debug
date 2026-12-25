// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A3EC30;
struct Bits32_24_7 { unsigned int : 24; unsigned int b : 7; };
struct Object_145A3EC30
{
    char _unk0x00[0x14];
    unsigned int n14;                   // 0x14
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000145A3EC30
void sub_0000000145A3EC30(Object_145A3EC30* pArg1, int nArg2)
{
    if (!(pArg1->n14 >> 24 & 127) || (pArg1->n14 >> 24 & 127) == 31)
    {
        do
        {
            ((Bits32_24_7*)&pArg1->n14)->b = nArg2 ? 31 : 0;
        } while (false);
        return;
    }
    false || (_wassert(L"0 && \"Attempting to pause parser in error state\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c", 0x996), 0);
}
