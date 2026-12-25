// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C84610;
struct Object_140C87010;
struct Object_140C87010
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
    char _unk0x20[0x610];
    void* p630;                         // 0x630
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900

// 0x0000000140C87010
int ClientGetIDFromBattlenetAccountID(void* pArg1)
{
    int nLocal2 = 0;
    for (; nLocal2 < 256; ++nLocal2)
    {
        Object_140C87010* pLocal1 = (Object_140C87010*)((long long*)g_0000000149EA9900)[nLocal2];
        for (; pLocal1; pLocal1 = (Object_140C87010*)pLocal1->p630)
        {
            if (pArg1 == pLocal1->p18)
            {
                return pLocal1->n00;
            }
        }
    }
    return 0;
}
