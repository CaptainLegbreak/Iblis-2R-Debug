// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_142EE88C0;
struct Object_142EE88C0_1;
struct Object_142EE88C0
{
    Object_142EE88C0_1* p00;            // 0x00
};
struct Object_142EE88C0_1
{
    char _unk0x00[0x2040];
    unsigned char n2040;                // 0x2040
};

extern char g_0000000149A6EF38[];   // 0x0000000149A6EF38
bool sub_0000000142ED9730(D2AssertSite*, char const*, int const&);   // 0x0000000142ED9730

// 0x0000000142EE88C0
bool sub_0000000142EE88C0(Object_142EE88C0* pArg1, ...)
{
    return sub_0000000142ED9730((D2AssertSite*)g_0000000149A6EF38, "Unknown CSV Child Mode", *(int const*)(&pArg1->p00->n2040));
}
