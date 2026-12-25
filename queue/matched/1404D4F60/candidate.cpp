// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D62B0;
struct Object_1404D4F60;
struct Object_1404D4F60_1;
struct Object_1404D4F60_2;
struct Object_1404D4F60_3;
struct Object_1404D4F60
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D4F60_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D4F60_2
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D4F60_3
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)

extern char g_000000014995E920[];   // 0x000000014995E920
extern Object_1404D62B0 g_00000001499605D0[];   // 0x00000001499605D0

// 0x00000001404D4F60
unsigned short CmdTblGetCmd(int nArg1, int nArg2)
{
    unsigned short nLocal1 = 0xFFFF;
    if (nArg2 == 2 || nArg2 == 3 || nArg2 == 4 || nArg2 == 5)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 138; ++nLocal2)
        {
            Object_1404D4F60_1* pLocal3 = (Object_1404D4F60_1*)((Object_1404D4F60*)g_00000001499605D0 + nLocal2);
            if (pLocal3->n00 == nArg1 && pLocal3->n06 == nArg2)
            {
                nLocal1 = pLocal3->n04;
                break;
            }
        }
    }
    else
    {
        int nLocal4 = 0;
        for (; nLocal4 < 138; ++nLocal4)
        {
            Object_1404D4F60_3* pLocal5 = (Object_1404D4F60_3*)((Object_1404D4F60_2*)g_000000014995E920 + nLocal4);
            if (pLocal5->n00 == nArg1 && pLocal5->n06 == nArg2)
            {
                nLocal1 = pLocal5->n04;
                break;
            }
        }
    }
    return (unsigned short)nLocal1;
}
