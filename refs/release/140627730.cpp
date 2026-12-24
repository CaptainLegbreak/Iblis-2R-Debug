// Starting point from Iblis-2R, Release 0x140103430 (another build of the same source): right about what the function does, not about Debug's exact form.
// Labelled unsigned32 local ClassId representation; null all-ones cast to canonical signed lookup. Real inputs retained.
struct Record_1400C5F30
{
    char _00[0x58];
    short n58;                          // 0x58
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char nVersion, int nId);   // 0x00000001403A81B0

struct Unit;
struct Unit_140067500;
Unit* sub_000000014039A770(Unit_140067500* pUnit);   // 0x000000014039A770

struct Target_140103430;
void sub_00000001409F3830(void* pTarget, int n58, int nKind, int nThird, int nFourth, int nFifth, int nSixth);   // 0x00000001409F3830

struct Unit_140103430
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char unk0x08[0x1BD - 0x08];
    unsigned char nVersion;                 // 0x1BD
};

// Full primary Client/UNIT/Missile.cpp5639 prefix identity; modern target ends after overlay, old continuation absent.
// Applies the unit's record amount to the target when the unit has an owner; always returns 1.
// 0x0000000140627730
int sub_0000000140627730(Unit_140103430* pUnit, Target_140103430* pTarget)
{
    unsigned nClassId;
    unsigned char nVersion;
    if (!pUnit)
    {
        nClassId = ~0u;
        nVersion = 0;
    }
    else
    {
        nVersion = pUnit->nVersion;
        nClassId = (unsigned)pUnit->dwClassId;
    }
    Record_1400C5F30* pRecord = sub_00000001403A81B0(nVersion, static_cast<int>(nClassId));
    if (pRecord && sub_000000014039A770(reinterpret_cast<Unit_140067500*>(pUnit)) && pTarget && pRecord->n58 > 0)
        sub_00000001409F3830(pTarget, pRecord->n58, 2, 0, 0, 0, 0);
    return 1;
}
