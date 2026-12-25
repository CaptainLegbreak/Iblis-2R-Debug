// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142EA6130;
struct Object_142EA6130_1;
struct Object_142EA6130
{
    Object_142EA6130_1* p00;            // 0x00
};
struct Object_142EA6130_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

extern char g_0000000149A6BB90[];   // 0x0000000149A6BB90
bool sub_0000000142E94B50(D2AssertSite*, char const*, unsigned char const&);   // 0x0000000142E94B50

// 0x0000000142EA6130
bool sub_0000000142EA6130(Object_142EA6130* pArg1, ...)
{
    return sub_0000000142E94B50((D2AssertSite*)g_0000000149A6BB90, "Unknown Easing Function '%u'!", *(unsigned char const*)(&pArg1->p00->n28));
}
