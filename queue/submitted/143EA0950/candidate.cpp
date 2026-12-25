// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_143EA0950;
struct Object_143EA0950_1;
struct Object_143EA0950_2;
struct Object_143EA0950
{
    Object_143EA0950_2* p00;            // 0x00
};
struct Object_143EA0950_1
{
    Object_143EA0950* p00;              // 0x00
};
struct Object_143EA0950_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

extern char g_0000000149C865A8[];   // 0x0000000149C865A8
bool sub_0000000141584660(D2AssertSite*, char const*, ...);   // 0x0000000141584660

// 0x0000000143EA0950
bool sub_0000000143EA0950(Object_143EA0950_1* pArg1, ...)
{
    return sub_0000000141584660((D2AssertSite*)g_0000000149C865A8, (char const*)(&pArg1->p00->p00->nA8));
}
