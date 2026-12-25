// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D5640;
struct Object_1404D5640_1;
struct Object_1404D5640_2;
struct Object_1404D5640
{
    void* p00;                          // 0x00
};
struct Object_1404D5640_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
};
#pragma pack(push, 1)
struct Object_1404D5640_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)

extern char g_000000014995DC00[];   // 0x000000014995DC00
extern char g_000000014995E920[];   // 0x000000014995E920
bool sub_00000001404D8010(int, unsigned short, void*);   // 0x00000001404D8010
bool sub_00000001404D9090(unsigned short);   // 0x00000001404D9090

// 0x00000001404D5640
bool sub_00000001404D5640(unsigned int nArg1, int nArg2, unsigned short nArg3, Object_1404D5640* pArg4)
{
    if (pArg4)
    {
        pArg4->p00 = 0;
    }
    if (nArg1 >= 69 || nArg1 == 56)
    {
        return false;
    }
    if (!sub_00000001404D9090(nArg3))
    {
        if (pArg4)
        {
            pArg4->p00 = (void*)"CantAssignKey";
        }
        return false;
    }
    if (!sub_00000001404D8010(nArg1, nArg3, pArg4))
    {
        return false;
    }
    if (nArg3 == 44 && ((Object_1404D5640_1*)g_000000014995DC00)[nArg1].p00)
    {
        if (pArg4)
        {
            pArg4->p00 = (void*)"CantAssignKey";
        }
        return false;
    }
    int nLocal1 = 138;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        if (((Object_1404D5640_2*)g_000000014995E920)[nLocal2].n04 == nArg3)
        {
            ((Object_1404D5640_2*)g_000000014995E920)[nLocal2].n04 = 0xFFFF;
            nLocal1 = nLocal2;
            break;
        }
    }
    int nLocal3 = 0;
    for (; nLocal3 < 138; ++nLocal3)
    {
        if (((Object_1404D5640_2*)g_000000014995E920)[nLocal3].n00 == nArg1 && ((Object_1404D5640_2*)g_000000014995E920)[nLocal3].n06 == nArg2)
        {
            ((Object_1404D5640_2*)g_000000014995E920)[nLocal3].n04 = nArg3;
            return true;
        }
    }
    if (nLocal1 != 138)
    {
        ((Object_1404D5640_2*)g_000000014995E920)[nLocal1].n04 = nArg3;
    }
    return false;
}
