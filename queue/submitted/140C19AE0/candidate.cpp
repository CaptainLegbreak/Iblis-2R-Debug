// Hurts the players next to a dying monster.
struct D2GameStrc;
struct UNIT;
struct Object_140C1F9A0;
struct ROOM;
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

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409FE3D0(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_CalculateTotalDamage(void*, void*, void*, void*);   // 0x0000000140C20A30
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, void*, void*, Object_140C1F9A0*);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C19AE0
void MONSTERMODE_ApplyDeathAreaDamage(D2GameStrc* ptGame, UNIT* hUnit)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
    UNIT* hTarget = (UNIT*)sub_000000014090E170(hRoom);
    while (hTarget)
    {
        if (UnitGetType(hTarget) == 0 && UnitGetMode(hTarget) != 17 && sub_00000001409A26A0(hUnit, hTarget) <= 2 && !sub_00000001409FE3D0(hTarget, hUnit, 0x3C01))
        {
            D2DamageStrc tDamage = {};
            tDamage.tHead.nPhysicalDamage = StatsGetCurrentStat(hTarget, 6, 0) >> 5;
            tDamage.tHead.wResultFlags = 1;
            if (!StatsGetState_1409D1C80(hTarget, 54))
                tDamage.tHead.wResultFlags |= 4;
            int nOldCastId = GetUnitCastId(hUnit);
            sub_00000001409F65C0((UNIT*)hUnit, GameGetNextCastId((D2GameStrc*)ptGame));
            SUNITDMG_CalculateTotalDamage(ptGame, hUnit, hTarget, &tDamage);
            SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
            SUNITDMG_ExecuteMissileDamage((D2GameStrc*)ptGame, hUnit, hTarget, (Object_140C1F9A0*)&tDamage);
            sub_00000001409F65C0((UNIT*)hUnit, nOldCastId);
        }
        hTarget = sub_00000001409F4150((UNIT*)hTarget);
    }
}
