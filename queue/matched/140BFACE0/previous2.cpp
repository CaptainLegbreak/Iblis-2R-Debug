// An attack with the weapon in hand: shoots its missile, or strikes the target with the charge-up skills' damage.
// iblis: std:c++17
struct D2DamageStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x12];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
int ITEMSGetType(void*);   // 0x0000000140A42620
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
int sub_00000001409D9CC0(void*, void*);   // 0x00000001409D9CC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D9EC0(int nMissile);   // 0x00000001409D9EC0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC5F60(void*, void*);   // 0x0000000140BC5F60
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
short sub_0000000140C1EC00(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nToHit, bool bArg5, int nArg6);   // 0x0000000140C1EC00
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140E4CD60(D2GameStrc*, UNIT*, D2DamageStrc*);   // 0x0000000140E4CD60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C21650(void*, void*, void*, void*, int, unsigned char);   // 0x0000000140C21650
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4CEF0(D2GameStrc* ptGame, UNIT* hUnit, D2DamageStrc* ptDamage);   // 0x0000000140E4CEF0
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
int sub_0000000140BEFE10(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel, unsigned char* pbResult);   // 0x0000000140BEFE10
D2DamageStrc* sub_0000000140C22720(UNIT*, UNIT*);   // 0x0000000140C22720
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4D0D0(D2GameStrc*, UNIT*, int, D2DamageStrc*);   // 0x0000000140E4D0D0
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140BE7B20(D2GameStrc*, UNIT*);   // 0x0000000140BE7B20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BFACE0
int sub_0000000140BFACE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hWeapon = sub_0000000140BE2AC0(hUnit);
    if (hWeapon && ITEMSGetType(hWeapon) == 38)
        return 0;
    if (COMPOSITIsRangedAttack(hUnit))
    {
        int nMissile = sub_00000001409D9CC0(hUnit, &nSkillLevel);
        bool bArg11 = sub_00000001409D9EC0(nMissile) ? true : false;
        sub_0000000140BF0E50(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, bArg11);
        return 1;
    }
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        sub_0000000140BC5F60(ptGame, hUnit);
        return 0;
    }
    bool bFlag = false;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (ptSkillsTxt)
        bFlag = ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false;
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, StatsGetCurrentStat(hUnit, 325, 0), bFlag, 0);
    tDamage.tHead.n00 |= 2;
    sub_0000000140E4CD60((D2GameStrc*)ptGame, hUnit, (D2DamageStrc*)&tDamage);
    sub_0000000140C21650(ptGame, hUnit, hTarget, &tDamage, 0, 128);
    sub_0000000140E4CEF0(ptGame, hUnit, &tDamage);
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    if (sub_00000001409D3170(hUnit, 39))
    {
        unsigned char bResult = 0;
        if (!sub_0000000140BEFE10(ptGame, hUnit, nSkillLevel, &bResult))
            return 0;
        return 1;
    }
    D2DamageStrc* ptExtra = sub_0000000140C22720(hUnit, hTarget);
    if (ptExtra)
        sub_0000000140E4D0D0(ptGame, hUnit, nSkillId, ptExtra);
    Drain(ptGame, hUnit, hTarget, 0, true);
    if (UnitGetType(hUnit) == 0)
        sub_0000000140BE7B20(ptGame, hUnit);
    return 1;
}
