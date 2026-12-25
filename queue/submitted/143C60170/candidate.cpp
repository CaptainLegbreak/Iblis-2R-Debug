// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};

int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320

// 0x0000000143C60170
bool sub_0000000143C60170(unsigned short nArg1, E8 nArg2)
{
    return nArg2 == (E8)1 ? sub_0000000140BE1320(nArg1) >= 12 : sub_0000000140BE1320(nArg1) >= 15;
}
