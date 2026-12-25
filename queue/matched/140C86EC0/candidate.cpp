// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C84610;
struct Object_140C86EC0;
struct Object_140C86EC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x628];
    void* p630;                         // 0x630
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
extern int g_0000000149EAA100;   // 0x0000000149EAA100
int sub_0000000140C874D0(int*);   // 0x0000000140C874D0

// 0x0000000140C86EC0
int ClientAtState(int nArg1, int nArg2)
{
    if (!g_0000000149EAA100)
    {
        return 0;
    }
    int nLocal1 = sub_0000000140C874D0(&nArg1);
    Object_140C86EC0* pLocal2 = (Object_140C86EC0*)((long long*)g_0000000149EA9900)[nLocal1];
    for (; pLocal2; pLocal2 = (Object_140C86EC0*)pLocal2->p630)
    {
        if (pLocal2->n00 == nArg1)
        {
            return pLocal2->n04 == nArg2;
        }
    }
    return 0;
}
