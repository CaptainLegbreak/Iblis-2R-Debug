// A cursed unit's event: by chance the curse bursts around it with the warlock's damage, and wears off.
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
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
    char _unk0x00[0x6E];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xE2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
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

struct WarlockDamageContext;
int sub_0000000140DE72D0_ApplyCopiedDamage(WarlockDamageContext const*, UNIT*);   // 0x0000000140DE72D0

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140BF1EA0(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1EA0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DDFF30
int sub_0000000140DDFF30(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel, int nEventCast)
{
    if (!hUnit || !hAttacker)
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    UNIT* hOwner = nullptr;
    if (UnitGetType(hAttacker) != 0 && UnitGetType(hAttacker) != 1)
    {
        hOwner = SUNIT_GetOwner(ptGame, hAttacker);
        if (!hOwner)
            return 0;
    }
    else
    {
        hOwner = hAttacker;
    }
    if (UnitGetType(hOwner) != 0 && UnitGetType(hOwner) != 1)
        return 0;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    int nCastId = nEventCast;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nChance = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[1], nSkillId, nLevel);
    int nRoll = sub_0000000140491090(UNITS_GetSeed(hUnit), 100);
    if (nRoll > nChance)
        return 0;
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    D2DamageStrc tDamage = {};
    sub_0000000140BF1EA0(hOwner, &tDamage, nSkillId, nLevel);
    sub_0000000140BF1F90(hOwner, &tDamage, nSkillId, nLevel);
    tDamage.tHead.wResultFlags |= ptSkill->wResultFlags | 1;
    tDamage.tHead.n00 |= ptSkill->dwHitFlags | 1;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwAuraRangeCalc, nSkillId, nLevel);
        sub_00000001409F65C0((UNIT*)hOwner, nCastId);
#line 3004 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3D90(ptGame, hOwner, nX, nY, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140DE72D0_ApplyCopiedDamage, &tDamage, 0, (void*)__FILE__, __LINE__);
        UNITS_SetOverlay(hUnit, ptSkill->wTargetOverlay, 0);
    }
    int bWearsOff = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[2], nSkillId, nLevel);
    if (bWearsOff > 0)
    {
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraTargetState);
        if (hStatList)
        {
            int nCharges = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 84, 0);
            --nCharges;
            if (nCharges > 0)
            {
                StatListSetStat(ptGame->gameVersion, hStatList, 84, nCharges, 0);
            }
            else
            {
                SKILLS_GetPassiveState(hUnit, ptSkill->wAuraTargetState, 0);
                sub_00000001409160B0_Forward(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
                hStatList = nullptr;
            }
        }
    }
    return 1;
}
