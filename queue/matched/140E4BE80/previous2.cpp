// Dragon Flight: first goes to the target, then kicks it and lets the charges go.
struct UNIT;
struct D2DamageStrc;
struct D2SkillsTxt;
struct ROOM;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int nParam2;                            // 0x28
    int nTargetType;                        // 0x2C
    int nTargetId;                          // 0x30
    char _unk0x34[0x1C];
    int nCharges;                           // 0x50
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xA5];
    unsigned char nSrcDamage;               // 0x24D
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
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

struct D2LevelsTxt
{
    char _unk0x00[0xE];
    unsigned char nTeleport;                // 0x0E
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FE570(UNIT*, int, int, int);   // 0x00000001409FE570
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
bool sub_0000000140E50170(UNIT*, D2SkillsTxt*);   // 0x0000000140E50170
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4FD20(D2GameStrc*, D2DamageStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140E4FD20
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
D2DamageStrc* SUNITDMG_GetDamageFromUnits(UNIT*, UNIT*);   // 0x0000000140C22720
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4D0D0(D2GameStrc*, UNIT*, int, D2DamageStrc*);   // 0x0000000140E4D0D0
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140E4BE80
int sub_0000000140E4BE80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkillsTxt || !ptSkill)
        return 0;
    bool bFirst = ptSkill->nParam1 % 2 == 0;
    ptSkill->nParam1 = ptSkill->nParam1 + 1;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (bFirst)
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (!hRoom)
            return 0;
        UNITS_SetUnitFlag40(hUnit, 0);
        int nX;
        int nY;
        if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
            return 0;
        D2LevelsTxt* ptLevelsTxt = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID(hRoom));
        if (!ptLevelsTxt || !ptLevelsTxt->nTeleport)
            return 0;
        if (ptLevelsTxt->nTeleport == 2 && sub_00000001409FE570(hUnit, nX, nY, 0x804))
            return 0;
        PlayerTrackMovement_ValidateMove(ptGame, hUnit, nullptr, nX, nY, 0, 0);
    }
    else
    {
        D2DamageStrc tDamage = {};
        int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
        int nTotalToHit = nToHit + sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel);
        bool bFlag = sub_0000000140E50170(hUnit, (D2SkillsTxt*)ptSkillsTxt);
        tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, nTotalToHit, bFlag, 0);
        if (tDamage.tHead.wResultFlags & 1)
        {
            tDamage.tHead.n1C = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
            sub_0000000140E4FD20(ptGame, &tDamage, hUnit, hTarget, nSkillId, nSkillLevel);
        }
        unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
        if (!nSrcDamage)
            nSrcDamage = 128;
        sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
        D2DamageStrc* ptDone = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
        sub_0000000140E4D0D0(ptGame, hUnit, nSkillId, ptDone);
        Drain(ptGame, hUnit, hTarget, 0, true);
        if (UnitIsDead(hUnit))
            return 1;
        UNITS_SetUnitFlag40(hUnit, 1);
    }
    return 1;
}
