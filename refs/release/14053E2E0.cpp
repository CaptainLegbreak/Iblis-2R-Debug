// Starting point from Iblis-2R, Release 0x1400C8140 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Entry_1400C78A0;

struct Unit
{
    unsigned int type;                // 0x00
    unsigned int classId;                 // 0x04
    char pad08[0xC - 0x8];
    int nC;                                 // 0x0C
    char pad10[0x40 - 0x10];
    void* p40;                              // 0x40
    char pad48[0x58 - 0x48];
    int n58;                                // 0x58
    char pad5C[0x78 - 0x5C];
    unsigned char* p78;                     // 0x78
};

struct Coords_1400C8140
{
    int aValues[3];

    int Get(int nField) const { return aValues[nField]; }
};

void sub_000000014024CFD0(Unit*, unsigned*, unsigned*, int*);
void sub_00000001400C7EA0(Unit* pUnit, int nKey);
void* sub_00000001400C7B00(Unit* pUnit, int nKey);
void sub_00000001400C7FE0(Unit* pUnit, int nKey);
struct Object_1400C5E40;
Entry_1400C78A0* sub_00000001400C78A0(Object_1400C5E40* pUnit, int nId, unsigned int nKey);

// The unit's entry for an id under a key (-1: the unit's own): prepares it by unit type first (players, monsters,
// objects), null for other types.
// 0x000000014053E2E0
Entry_1400C78A0* sub_000000014053E2E0(Unit* pUnit, int nId, int nKey)
{
    unsigned int nUnitType;
    {
        unsigned int nType;
        unsigned int nClassId;
        int nValue;
        int nCurrent;
        if (!pUnit)
        {
            nType = 6;
            nCurrent = 0;
            nClassId = (unsigned int)-1;
        }
        else
        {
            nType = pUnit->type;
            nClassId = pUnit->classId;
            if (nType <= 1 && pUnit->p40)
                nCurrent = pUnit->n58;
            else
            {
                // non-original: read through a copy, which leaves its 16 bytes in the frame; the original's frame holds a fifth
                // argument that 0x14024CFD0 never reads and that link-time code generation dropped.
                Coords_1400C8140 tCoords = *reinterpret_cast<Coords_1400C8140*>(&pUnit->classId);
                nCurrent = tCoords.Get(2);
            }
        }
        nValue = nCurrent;
        sub_000000014024CFD0(pUnit, &nType, &nClassId, &nValue);
        if (nKey == -1)
            nKey = nValue;
        nUnitType = nType;
    }
    if (nUnitType == 1)
    {
        sub_00000001400C7EA0(pUnit, nKey);
        return sub_00000001400C78A0((Object_1400C5E40*)pUnit, nId, nKey);
    }
    if (nUnitType == 0)
    {
        if (sub_00000001400C7B00(pUnit, nKey) && pUnit && pUnit->p78)
            pUnit->p78[(unsigned int)nKey * 2ull] = 1;
        return sub_00000001400C78A0((Object_1400C5E40*)pUnit, nId, (unsigned int)-1);
    }
    if (nUnitType == 2)
    {
        sub_00000001400C7FE0(pUnit, nKey);
        return sub_00000001400C78A0((Object_1400C5E40*)pUnit, nId, (unsigned int)-1);
    }
    return nullptr;
}
