// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0

// 0x00000001409A26A0
int sub_00000001409A26A0(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = sub_000000014041DF40(nLocal1 - UnitGetGameX(pArg1));
    int nLocal3 = UnitGetGameY(pArg2);
    int nLocal4 = sub_000000014041DF40(nLocal3 - UnitGetGameY(pArg1));
    int nLocal5 = GetCachedSizeX(pArg1);
    int nLocal6 = GetCachedSizeX(pArg2);
    int nLocal7 = nLocal5 / 2;
    nLocal2 -= nLocal7 + nLocal6 / 2;
    int nLocal8 = nLocal5 / 2;
    nLocal4 -= nLocal8 + nLocal6 / 2;
    if (nLocal2 < 0)
        nLocal2 = 0;
    if (nLocal4 < 0)
        nLocal4 = 0;
    return nLocal2 > nLocal4 ? (nLocal4 + nLocal2 * 2) / 2 : (nLocal2 + nLocal4 * 2) / 2;
}
