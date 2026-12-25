// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AssertSite;
struct Object_14400C910;
struct Object_14400C910_1;
struct Object_14400C910
{
    Object_14400C910_1* p00;            // 0x00
};
struct Object_14400C910_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};

extern char g_0000000149C98BA0[];   // 0x0000000149C98BA0
bool sub_0000000144008ED0(D2AssertSite*, char const*, unsigned char const&);   // 0x0000000144008ED0

// 0x000000014400C910
bool sub_000000014400C910(Object_14400C910* pArg1, ...)
{
    return sub_0000000144008ED0((D2AssertSite*)g_0000000149C98BA0, "Invalid game version for druid", *(unsigned char const*)(&pArg1->p00->n9CF));
}
