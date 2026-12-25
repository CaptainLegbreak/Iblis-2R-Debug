// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x5A];
    unsigned short wPartyId;                // 0x5A
};

int UnitGetIdEx(UNIT* hUnit, char const* szFile, int nLine);   // 0x00000001409F3D30
Unit_00000001400E7DA0* FindUnit(int nUnitGUID);   // 0x000000014050E180

// 0x000000014050B3A0
unsigned short ROSTER_LookupPartyNumber(UNIT* hUnit)
{
    Unit_00000001400E7DA0* ptRecord = 0;
    if (hUnit)
    {
        ptRecord = FindUnit(UnitGetIdEx(hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x51A));
        if (ptRecord)
            return ptRecord->wPartyId;
    }
    return 0xFFFF;
}
