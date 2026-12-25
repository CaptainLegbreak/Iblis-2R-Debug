// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E46E0;
struct Object_1404E46E0_1;
struct Object_1404E4980;
struct Object_1404E4980_1;
struct Object_1404D5F40;
struct Object_1404D5F40_1;
struct Object_1404D5F40
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D5F40_1
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)

extern char g_000000014995DC00[];   // 0x000000014995DC00
extern char g_000000014995E920[];   // 0x000000014995E920
bool sub_00000001404E46E0(Object_1404E46E0_1*, Object_1404E46E0*, unsigned char);   // 0x00000001404E46E0
bool sub_00000001404E4980(Object_1404E4980_1*, Object_1404E4980*, unsigned char);   // 0x00000001404E4980

// 0x00000001404D5F40
bool sub_00000001404D5F40(unsigned short nArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 138; ++nLocal1)
    {
        Object_1404D5F40_1* pLocal2 = (Object_1404D5F40_1*)((Object_1404D5F40*)g_000000014995E920 + nLocal1);
        if (pLocal2->n04 == nArg1 && (pLocal2->n06 == 1 || !pLocal2->n06))
        {
            if (nArg2)
            {
                return sub_00000001404E4980((Object_1404E4980_1*)pLocal2, (Object_1404E4980*)g_000000014995DC00, 0);
            }
            else
            {
                return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal2, (Object_1404E46E0*)g_000000014995DC00, 0);
            }
        }
    }
    return false;
}
