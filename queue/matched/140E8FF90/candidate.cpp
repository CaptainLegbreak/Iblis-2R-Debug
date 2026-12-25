// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0

// 0x0000000140E8FF90
int sub_0000000140E8FF90(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UNITS_GetXPosition(pArg1);
    int nLocal2 = nLocal1 - UNITS_GetXPosition(pArg2);
    int nLocal3 = UNITS_GetYPosition(pArg1);
    int nLocal4 = nLocal3 - UNITS_GetYPosition(pArg2);
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal4 < 0)
        nLocal4 = -nLocal4;
    int nLocal5 = GetCachedSizeX(pArg1);
    nLocal2 -= nLocal5;
    nLocal4 -= nLocal5;
    if (nLocal2 < 0)
        nLocal2 = 0;
    if (nLocal4 < 0)
        nLocal4 = 0;
    return nLocal2 > nLocal4 ? (nLocal4 + nLocal2 * 2) / 2 : (nLocal2 + nLocal4 * 2) / 2;
}
