// Starting point from Iblis-2R, Release 0x1401028B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Full primary ClientMissile7525 +actual modern7-slot opaque Overlay API (same supported complete0E2380 body proof). uint32 class-value view preserves bits.
// Looks up the unit's record (dataset version and classId, or version0/classallones with no unit) and, when its count at 0x58 is
// positive, applies it to the target (0x1400CAD10). Always returns 1.

struct Record_1400C5F30
{
    char _00[0x58];
    short n58;
};
Record_1400C5F30* sub_00000001403A81B0(unsigned char nType, int nId);   // 0x00000001403A81B0
// Actual dataset version byte1BD; same canonical Missile row overlay58 projection.

void sub_00000001409F3830(void* pTarget, int nCount, int nMode, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x00000001409F3830

struct Unit_00000001401028B0
{
    int nUnk00;
    unsigned nId;                    // 0x04
    char pad08[0x1B5];
    unsigned char nType;        // 0x1BD
};

// 0x0000000140626B50
int sub_0000000140626B50(Unit_00000001401028B0* pUnit, void* pTarget)
{
    if (pTarget)
    {
        unsigned char nType;
        unsigned nId;
        if (!pUnit)
        {
            nType = 0;
            nId = ~0u;
        }
        else
        {
            nType = pUnit->nType;
            nId = pUnit->nId;
        }
        Record_1400C5F30* pEntry = sub_00000001403A81B0(nType, static_cast<int>(nId));
        if (pEntry && pEntry->n58 > 0)
            sub_00000001409F3830(pTarget, pEntry->n58, 2, 0, 0, 0, 0);
    }
    return 1;
}
