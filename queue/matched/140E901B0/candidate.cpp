// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0

// 0x0000000140E901B0
int sub_0000000140E901B0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UNITS_GetXPosition(pArg1) - nArg2;
    int nLocal2 = UNITS_GetYPosition(pArg1) - nArg3;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    int nLocal3 = (unsigned int)GetCachedSizeX(pArg1) / 2 + 1;
    nLocal1 -= nLocal3;
    nLocal2 -= nLocal3;
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal2 < 0)
        nLocal2 = 0;
    return nLocal1 > nLocal2 ? (nLocal2 + nLocal1 * 2) / 2 : (nLocal1 + nLocal2 * 2) / 2;
}
