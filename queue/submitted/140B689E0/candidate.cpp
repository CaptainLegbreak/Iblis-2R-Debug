// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLinkStrc;
struct Object_140B689E0;
struct Object_140B689E0_1;
struct Object_140B689E0_2;
struct Object_140B689E0_3;
struct Object_140B689E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B689E0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_140B689E0_2
{
    char _unk0x00[0x108];
    int a108[30];
    int a180[1];
};
struct Object_140B689E0_3
{
    long long _unk0x00[4];
};

extern D2DrlgLinkStrc gAct1WildernessDrlgLink[];   // 0x0000000145CFB310
extern char g_0000000145CFCBC0[];   // 0x0000000145CFCBC0
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380

// 0x0000000140B689E0
int DRLGOUTPLACE_LinkAct1Wilderness(Object_140B689E0_2* pArg1, int nArg2)
{
    int nLocal1 = ((Object_140B689E0*)gAct1WildernessDrlgLink)[nArg2].n0C;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        if (nLocal2 == nLocal1)
        {
            continue;
        }
        if (!sub_0000000140A2B380(&((Object_140B689E0_1*)pArg1)[nArg2].n0C, &((Object_140B689E0_1*)pArg1)[nLocal2].n0C, 0))
        {
            return 0;
        }
    }
    switch (((Object_140B689E0*)gAct1WildernessDrlgLink)[nArg2].n08)
    {
    case 1:
    {
        int nLocal3 = pArg1->a108[nLocal1] + pArg1->a180[nLocal1] * 4;
        int nLocal4 = pArg1->a108[nArg2] + pArg1->a180[nArg2] * 4;
        return ((int*)((Object_140B689E0_3*)g_0000000145CFCBC0 + nLocal3))[nLocal4];
        break;
    }
    case 17:
    {
        int nLocal5 = 0;
        for (; nLocal5 < 15; ++nLocal5)
        {
            if (nLocal5 != nArg2 && ((Object_140B689E0*)gAct1WildernessDrlgLink)[nLocal5].n0C == nLocal1)
            {
                int nLocal6 = pArg1->a108[nArg2];
                    int nLocal7;
                if (nLocal6 == (nLocal7 = pArg1->a108[nLocal5]))
                {
                    return 0;
                }
            }
        }
    }
    }
    return 1;
}
