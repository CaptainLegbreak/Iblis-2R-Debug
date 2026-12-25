// Lets a stunned unit go; one that was to die then is killed by whoever hit it last.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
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

void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
UNIT* SUNIT_GetLastAttacker(D2GameStrc*, UNIT*);   // 0x0000000140C99DF0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_KillMonster(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140C9DDD0
void SUNIT_EndStun(UNIT* hUnit, int bKeep)
{
    SKILLS_GetPassiveState(hUnit, 54, bKeep);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    if (!ptGame)
        return;
    if (!bKeep && StatsGetState_1409D1C80(hUnit, 92))
    {
        SKILLS_GetPassiveState(hUnit, 92, 0);
        UNIT* hAttacker = SUNIT_GetLastAttacker(ptGame, hUnit);
        if (hAttacker)
        {
            D2DamageStrc tDamage = {};
            tDamage.tHead.wResultFlags |= 2;
            SUNITDMG_ExecuteMissileDamage(ptGame, hAttacker, hUnit, &tDamage);
        }
        else
        {
            SUNITDMG_KillMonster(ptGame, hUnit, nullptr, 1);
        }
    }
    if (UnitGetType(hUnit) == 1)
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
}
