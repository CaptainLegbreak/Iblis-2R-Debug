// Starting point from Iblis-2R, Release 0x140260B50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Path_140260B50 {
    unsigned char pad00[0x30];
    int nStep;                     // 0x30
    int nFirstResult;              // 0x34
    unsigned char pad38[0x8C];
    int nDirection;                // 0xC4
};

struct Unit_14025F6D0 {
    unsigned char pad00[0x38];
    Path_140260B50* pPath;         // 0x38
};

int sub_0000000140AD55F0(Unit_14025F6D0* pUnit);   // 0x0000000140AD55F0

// Runs the path search with direction -4; when it finds something, retries with -2 and, if that gives the same result, with 2.
// 0x0000000140AD26B0
int sub_0000000140AD26B0(Unit_14025F6D0* pUnit)
{
    Path_140260B50* pPath = pUnit->pPath;
    pPath->nStep = 0;
    pPath->nDirection = -4;
    int nFirst = sub_0000000140AD55F0(pUnit);
    if (!nFirst)
        return 0;
    pPath->nFirstResult = nFirst;
    pPath->nDirection = -2;
    int nDelta = sub_0000000140AD55F0(pUnit) - nFirst;
    if (!nDelta)
    {
        pPath->nDirection = 2;
        nDelta = sub_0000000140AD55F0(pUnit) - nFirst;
    }
    pPath->nDirection = -4;
    return nFirst + nDelta;
}
