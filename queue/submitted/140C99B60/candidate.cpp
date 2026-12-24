// 0x0000000140C99B60  D2Game\src\Unit\SUnit.cpp
// D2R-only (Terror Zones): the level settings a unit is generated with: the game's difficulty, data set, the
// fields at +0x108 and +0x101. A monster flagged 4 (0x1405439C0) can override them through 0x140542EA0, which
// fills a larger record whose first twelve bytes are these settings.

struct UNIT;

struct D2GameStrc
{
    char _unk0x00[0x101];
    unsigned char nField101;                         // +0x101
    char _unk0x102[0x2];
    unsigned char nDifficulty;                       // +0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x1];
    int nField108;                                   // +0x108
};

struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty;                       // +0x00
    unsigned char nDataSet;                          // +0x01
    int nField04;                                    // +0x04
    unsigned char nField08;                          // +0x08

    D2UnitLevelSettingsStrc();   // 0x0000000140385C00
};

struct D2MonsterLevelOverrideStrc
{
    D2UnitLevelSettingsStrc tSettings;               // +0x00
    int nField0C;                                    // +0x0C
    unsigned short nField10;                         // +0x10
    int nField14;                                    // +0x14
    int nField18;                                    // +0x18
    unsigned short nField1C;                         // +0x1C
    unsigned short nField1E;                         // +0x1E
    int anField20[6];                                // +0x20

    D2MonsterLevelOverrideStrc();   // 0x0000000140A04F50
};

int UnitGetType(UNIT* pUnit); // 0x00000001409F3CD0
int sub_0000000140E03C40(UNIT* pUnit, unsigned short nMask);   // 0x0000000140E03C40
bool sub_0000000140E04800(UNIT* pUnit, D2MonsterLevelOverrideStrc* pOverride);   // 0x0000000140E04800

// 0x0000000140C99B60
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc* pGame, UNIT* pUnit)
{
    D2UnitLevelSettingsStrc tSettings;
    tSettings.nDifficulty = pGame->nDifficulty;
    tSettings.nField08 = pGame->nField101;
    tSettings.nDataSet = pGame->nDataSet;
    tSettings.nField04 = pGame->nField108;

    if (UnitGetType(pUnit) == 1 && sub_0000000140E03C40(pUnit, 4))
    {
        D2MonsterLevelOverrideStrc tOverride;
        if (sub_0000000140E04800(pUnit, &tOverride))
        {
            tSettings = tOverride.tSettings;
        }
    }

    return tSettings;
}
