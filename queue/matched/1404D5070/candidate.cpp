// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D62B0;
struct Object_1404D5070;
struct Object_1404D5070_1;
struct Object_1404D5070
{
    char _unk0x00[0xA];
};
struct Object_1404D5070_1
{
    int n00;                            // 0x00
};

extern Object_1404D62B0 g_00000001499605D0[];   // 0x00000001499605D0
bool sub_00000001404E4E60(void*, void*, unsigned short);   // 0x00000001404E4E60

// 0x00000001404D5070
bool sub_00000001404D5070(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        Object_1404D5070_1* pLocal3 = (Object_1404D5070_1*)((Object_1404D5070*)g_00000001499605D0 + nLocal2);
        if (sub_00000001404E4E60(pLocal3, pArg1, 0) && pLocal3->n00 == nArg2)
        {
            nLocal1 = 1;
            break;
        }
    }
    return *(bool*)&nLocal1;
}
