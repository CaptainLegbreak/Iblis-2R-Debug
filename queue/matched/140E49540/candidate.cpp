// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140BF10E0(void*, void*, int, int, int, int, int, int);   // 0x0000000140BF10E0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140E49540
int sub_0000000140E49540(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal1, &nLocal2))
        return 0;
    if (nArg4 <= 0)
        return 0;
    int nLocal3 = sub_0000000140E47DC0(pArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = nLocal2;
    int nLocal5 = nLocal1;
    int nLocal6 = GetUnitCastId(pArg2);
    sub_0000000140BF10E0(pArg1, pArg2, nArg3, nArg4, nLocal6, nLocal3, nLocal5, nLocal4);
    return 1;
}
