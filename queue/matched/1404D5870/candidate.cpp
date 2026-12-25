// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D5870;
struct Object_1404D5870_1;
struct Object_1404D5870_2;
struct Object_1404D5870
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D5870_1
{
    int n00;                            // 0x00
    char _unk0x04[0x2];
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D5870_2
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x5];
};

extern char g_000000014995DC00[];   // 0x000000014995DC00
extern char g_000000014995E920[];   // 0x000000014995E920

// 0x00000001404D5870
bool sub_00000001404D5870(unsigned int nArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        Object_1404D5870_1* pLocal3 = (Object_1404D5870_1*)((Object_1404D5870*)g_000000014995E920 + nLocal2);
        if (pLocal3->n00 == nArg1 && pLocal3->n06 == nArg2)
        {
            nLocal1 = ((Object_1404D5870_2*)g_000000014995DC00)[nArg1].n12;
            break;
        }
    }
    return *(bool*)&nLocal1;
}
