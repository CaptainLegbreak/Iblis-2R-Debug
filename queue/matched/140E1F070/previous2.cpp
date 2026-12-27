// Telekinesis: strikes a player or monster, picks up an item or uses an object from afar.
struct D2SeedStrc;
struct UNIT;
struct ROOM;
struct Room;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x186];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF1EA0(void*, void*, int, int);   // 0x0000000140BF1EA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409DC9F0(UNIT* hUnit);   // 0x00000001409DC9F0
void ITEMMODE_PickUpItem(UNIT* hUnit, int nItemId, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6);   // 0x0000000140C65B40
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void sub_0000000140E81460(D2GameStrc* ptGame, UNIT* hUnit, int nObjectId, int nArg4, unsigned char nArg5);   // 0x0000000140E81460
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E1F070
int sub_0000000140E1F070(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    switch (UnitGetType(hTarget))
    {
    case 0:
    case 1:
    {
        if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(hUnit)))
            return 0;
        int bKnockback = 0;
        if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nSkillLevel))
            bKnockback = 1;
        D2DamageStrc tDamage = {};
        sub_0000000140BF1EA0(hUnit, &tDamage, nSkillId, nSkillLevel);
        sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
        tDamage.tHead.wResultFlags |= ptSkill->wResultFlags;
        tDamage.tHead.n00 |= ptSkill->dwHitFlags;
        if (ptSkill->dwHitClass)
            tDamage.tTail.nHitClass = ptSkill->dwHitClass;
        if (bKnockback)
            tDamage.tHead.wResultFlags |= 9;
        SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
        break;
    }
    case 4:
        if (sub_00000001409DC9F0(hTarget))
        {
#line 678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            ITEMMODE_PickUpItem(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__), 1, 50, 0, 0);
        }
        else
        {
            SUNIT_AttachSound(hUnit, 20, hUnit);
        }
        break;
    case 2:
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        sub_0000000140E81460(ptGame, hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__), -1, 0);
        break;
    }
    return 1;
}
