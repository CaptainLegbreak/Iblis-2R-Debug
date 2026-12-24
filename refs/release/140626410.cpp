// Starting point from Iblis-2R, Release 0x140102370 (another build of the same source): right about what the function does, not about Debug's exact form.
// Full primary ClientMissile1243; actual second callback input retained. Labelled uint32 class-value bits preserve nullallones at signed table API.
struct Record_1400C5F30
{
    char pad0[0x4E];
    short nIndex;
    char pad50[0x40];
    int nA;
    int nB;
    int nC;
};

struct UNIT
{
    int n0;
    unsigned nId;
    char pad8[0x1B5];
    unsigned char nType;
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char nType, int nId);   // 0x00000001403A81B0
void sub_0000000140101E70(UNIT* pMissile, int nMissile, int nOuterStep, int nInnerStep, int nLoops);

// 0x0000000140626410
int sub_0000000140626410(UNIT* pUnit, UNIT* unusedTarget)
{
    unsigned char nType;
    unsigned nId;
    if (!pUnit)
    {
        nId = ~0u;
        nType = 0;
    }
    else
    {
        nType = pUnit->nType;
        nId = pUnit->nId;
    }
    Record_1400C5F30* pEntry = sub_00000001403A81B0(nType, static_cast<int>(nId));
    if (pEntry && pEntry->nIndex >= 0)
        sub_0000000140101E70(pUnit, pEntry->nIndex, pEntry->nA, pEntry->nB, pEntry->nC);
    return 1;
}
