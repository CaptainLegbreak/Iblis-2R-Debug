// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C84610;
struct Object_140C86F60;
struct Object_140C86F60
{
    int n00;                            // 0x00
    char _unk0x04[0x28];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x603];
    void* p630;                         // 0x630
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
extern int g_0000000149EAA100;   // 0x0000000149EAA100
void SStrCopySafe(void*, void*, int);   // 0x00000001403358A0
int sub_0000000140C874D0(int*);   // 0x0000000140C874D0

// 0x0000000140C86F60
int ClientSetName(int nArg1, void* pArg2)
{
    if (!g_0000000149EAA100)
    {
        return 1;
    }
    int nLocal1 = sub_0000000140C874D0(&nArg1);
    Object_140C86F60* pLocal2 = (Object_140C86F60*)((long long*)g_0000000149EA9900)[nLocal1];
    for (; pLocal2; pLocal2 = (Object_140C86F60*)pLocal2->p630)
    {
        if (pLocal2->n00 == nArg1)
        {
            if (pArg2)
            {
                SStrCopySafe(pArg2, &pLocal2->n2C, 61);
            }
            return 0;
        }
    }
    return 1;
}
