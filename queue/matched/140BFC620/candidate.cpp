// Gives back a part of a blow's damage to the one who struck, as a cast of its own.
struct D2GameStrc;
struct UNIT;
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

int sub_0000000140BFC5B0(UNIT* hAttacker, UNIT* hUnit, int nArg3);   // 0x0000000140BFC5B0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BFC620
void sub_0000000140BFC620(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hUnit, D2DamageStrc* ptDamage, int nArg5)
{
    int nPercent = sub_0000000140BFC5B0(hAttacker, hUnit, nArg5);
    if (nPercent <= 0)
        return;
    D2DamageStrc tDamage = {};
#line 5537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    tDamage.tHead.nPhysicalDamage = sub_000000014040F460(ptDamage->tHead.nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
    tDamage.tTail.nHitClass = 141;
    tDamage.tHead.wResultFlags = 0x4021;
    int nCastId = GetUnitCastId(hUnit);
    sub_00000001409F65C0((UNIT*)hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hAttacker, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hAttacker, &tDamage);
    sub_00000001409F65C0((UNIT*)hUnit, nCastId);
}
