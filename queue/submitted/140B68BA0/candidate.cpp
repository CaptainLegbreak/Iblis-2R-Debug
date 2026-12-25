// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLinkStrc;
struct Object_140B68BA0;
struct Object_140B68BA0_1;
struct Object_140B68BA0_2;
struct Object_140B68BA0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68BA0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_140B68BA0_1
{
    char _unk0x00[0xC];
    Object_140B68BA0_2 a0C[1];
};

extern D2DrlgLinkStrc gAct1MonasteryDrlgLink[];   // 0x0000000145CFB480
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380

// 0x0000000140B68BA0
int DRLGOUTPLACE_LinkAct1Monastery(Object_140B68BA0_1* pArg1, int nArg2)
{
    int nLocal1 = ((Object_140B68BA0*)gAct1MonasteryDrlgLink)[nArg2].n0C;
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
    int nLocal3 = 1;
    if (nArg2)
    {
        pArg1->a0C[0].n0C += 200;
        pArg1->a0C[0].n04 -= 200;
        nLocal3 = sub_0000000140A2B380(&pArg1->a0C[0], &pArg1->a0C[nLocal2], 0);
        pArg1->a0C[0].n0C -= 200;
        pArg1->a0C[0].n04 += 200;
    }
    return nLocal3;
}
