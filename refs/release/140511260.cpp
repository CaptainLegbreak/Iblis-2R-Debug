// Starting point from Iblis-Resurrected, ReleaseAssert 0x14013AC40 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140511260  D2Client\src\Game\RosterPets.cpp
// D2R-only (pets). Whether the unit is in the client's pet roster.

struct D2UnitStrc;

struct RosterPet
{
    char _unk0x00[0x0C];
    int nUnitId;                                       // +0x0C
    char _unk0x10[0x30 - 0x10];
    RosterPet* pNext;                                  // +0x30
};

extern RosterPet* gpRosterPets;

int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30

// 0x0000000140511260
int sub_0000000140511260_IsInRoster(D2UnitStrc* pUnit)
{
    RosterPet* pPet = gpRosterPets;
    const int nUnitId = UNITS_GetUnitId(pUnit, __FILE__, __LINE__);
    for (; pPet; pPet = pPet->pNext)
    {
        if (pPet->nUnitId == nUnitId)
        {
            return 1;
        }
    }
    return 0;
}
