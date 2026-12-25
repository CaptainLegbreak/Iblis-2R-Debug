// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0

// 0x00000001409FFA20
int sub_00000001409FFA20(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = nArg2;
    int nLocal4 = nArg3;
    int nLocal5 = nArg4;
    int nLocal6 = nArg5;
    nLocal3 -= nLocal5 / 2;
    nLocal4 -= nLocal6 / 2;
    if (nLocal5 < 1 || nLocal6 < 1)
        return nLocal1 >= nLocal3 - 1 && nLocal1 <= nLocal3 + 1 && nLocal2 >= nLocal4 - 1 && nLocal2 <= nLocal4 + 1 ? 1 : 0;
    if (nLocal1 < nLocal3 - 2 || nLocal1 > nLocal3 + nLocal5 + 2 || nLocal2 < nLocal4 - 2 || nLocal2 > nLocal4 + nLocal6 + 2)
        return 0;
    if ((unsigned int)GetCachedSizeX(pArg1) > 2)
        return 1;
    if (nLocal2 < nLocal4 - 1)
    {
        if (nLocal1 < nLocal3 - 1 || nLocal1 > nLocal3 + nLocal5 + 1)
            return 0;
    }
    else if (nLocal2 > nLocal4 + nLocal6 + 1 && (nLocal1 < nLocal3 - 1 || nLocal1 > nLocal3 + nLocal5 + 1))
        return 0;
    return 1;
}
