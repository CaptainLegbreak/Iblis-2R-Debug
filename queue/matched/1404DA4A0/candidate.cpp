// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E4980;
struct Object_1404E4980_1;
struct Object_1404DA4A0;
struct Object_1404DA4A0_1;
struct Object_1404DA4A0_2;
struct Object_1404DA4A0
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};
struct Object_1404DA4A0_1
{
    char _unk0x00[0xA];
};
struct Object_1404DA4A0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};

extern char g_000000014995DC00[];   // 0x000000014995DC00
extern char g_000000014995E920[];   // 0x000000014995E920
unsigned char sub_00000001404D5F00(unsigned short);   // 0x00000001404D5F00
bool sub_00000001404D64B0(unsigned short, unsigned short);   // 0x00000001404D64B0
bool sub_00000001404E4980(Object_1404E4980_1*, Object_1404E4980*, unsigned char);   // 0x00000001404E4980
bool sub_00000001404E4E60(void*, void*, unsigned short);   // 0x00000001404E4E60

// 0x00000001404DA4A0
unsigned char sub_00000001404DA4A0(Object_1404DA4A0* pArg1)
{
    bool nLocal1 = 0;
    unsigned char nLocal2 = sub_00000001404D5F00(pArg1->n10);
    int nLocal3 = 0;
    for (; nLocal3 < 138; ++nLocal3)
    {
        Object_1404DA4A0_2* pLocal4 = (Object_1404DA4A0_2*)((Object_1404DA4A0_1*)g_000000014995E920 + nLocal3);
        if (sub_00000001404E4E60(pLocal4, pArg1, 0xF000) || (nLocal2 && sub_00000001404D64B0(pLocal4->n04, pArg1->n10)))
        {
            nLocal1 = sub_00000001404E4980((Object_1404E4980_1*)pLocal4, (Object_1404E4980*)g_000000014995DC00, 0) || nLocal1;
        }
    }
    return (unsigned char)nLocal1;
}
