// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A6270;
struct UNIT;
struct Object_1404A6270
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

extern int g_0000000149D5E1C4;   // 0x0000000149D5E1C4
int sub_0000000140369110();   // 0x0000000140369110
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_00000001404693D0(int, int);   // 0x00000001404693D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001404A6270
int sub_00000001404A6270(UNIT* pArg1, Object_1404A6270* pArg2)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = pArg2->n18 - nLocal1;
    int nLocal4 = pArg2->n1C - nLocal2;
    if (sub_000000014041DF40(nLocal3) >= 256 || sub_000000014041DF40(nLocal4) >= 256)
        return 0;
    if (sub_000000014041DF40(nLocal3) < 1 && sub_000000014041DF40(nLocal4) < 1)
        return 0;
    int nLocal5 = sub_00000001404693D0(nLocal3, nLocal4);
    nLocal5 = nLocal5 > 1 ? nLocal5 : 1;
    int nLocal6 = 3;
    if (pArg2->n00 & 4 && pArg2->n00 & 0x40)
        nLocal6 = 5;
    else if (pArg2->n00 & 8)
    {
        if (pArg2->n00 & 0x40)
            nLocal6 = 5;
        else
            nLocal6 = 4;
    }
    else if (pArg2->n00 & 0x10)
        nLocal6 = 0;
    if (nLocal5 < nLocal6)
    {
        float fLocal7 = (float)nLocal6 / (float)nLocal5;
        nLocal3 = (int)((float)nLocal3 * fLocal7);
        nLocal4 = (int)((float)nLocal4 * fLocal7);
    }
    pArg2->n18 = nLocal1 + nLocal3;
    pArg2->n1C = nLocal2 + nLocal4;
    int nLocal8 = sub_0000000140369110();
    if (!UnitGetType(pArg1) && pArg2->n00 & 8)
    {
        switch ((int)UnitGetMode((UNIT const*)pArg1))
        {
        case 2:
        case 3:
        case 6:
            if ((unsigned int)(nLocal8 - g_0000000149D5E1C4) < 280)
                return 0;
        }
    }
    g_0000000149D5E1C4 = nLocal8;
    return 1;
}
