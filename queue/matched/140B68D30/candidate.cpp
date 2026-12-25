// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLinkStrc;
struct Object_140B68D30;
struct Object_140B68D30_1;
struct Object_140B68D30_2;
struct Object_140B68D30
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68D30_2
{
    char _unk0x00[16];
};
struct Object_140B68D30_1
{
    char _unk0x00[0xC];
    Object_140B68D30_2 a0C[1];
};

extern D2DrlgLinkStrc gAct2OutdoorDrlgLink[];   // 0x0000000145CFB5F0
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380

// 0x0000000140B68D30
int sub_00000001402AF310(Object_140B68D30_1* pArg1, int nArg2)
{
    int nLocal1 = ((Object_140B68D30*)gAct2OutdoorDrlgLink)[nArg2].n0C;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        if (nLocal2 == nLocal1)
        {
            continue;
        }
        if (!sub_0000000140A2B380(&pArg1->a0C[nArg2], &pArg1->a0C[nLocal2], 0))
        {
            return 0;
        }
    }
    return 1;
}
