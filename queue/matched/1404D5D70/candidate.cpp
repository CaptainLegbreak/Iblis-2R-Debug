// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D5D70;
struct Object_1404D5D70_1;
struct Object_1404D5D70
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D5D70_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)

extern char g_000000014995E920[];   // 0x000000014995E920

// 0x00000001404D5D70
unsigned char sub_00000001404D5D70(int nArg1, int nArg2)
{
    bool nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        Object_1404D5D70_1* pLocal3 = (Object_1404D5D70_1*)((Object_1404D5D70*)g_000000014995E920 + nLocal2);
        if (nArg1 == pLocal3->n00 && nArg2 == pLocal3->n06)
        {
            nLocal1 = pLocal3->n04 != 0xFFFF;
            pLocal3->n04 = 0xFFFF;
            break;
        }
    }
    return (unsigned char)nLocal1;
}
