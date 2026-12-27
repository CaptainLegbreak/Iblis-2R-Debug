// A fire head's hit gives its owner life.
struct D2GameStrc;
struct Object_140C328E0_1;
struct Record_1400C5F30;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0x1AE];
    unsigned char bCollideKill;             // 0x1AE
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

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C328E0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C328E0_1* pArg4);   // 0x0000000140C328E0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C3E9F0
int MISSMODE_SrvHit31_FireHead(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5044 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner || !hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    int nDamage = sub_0000000140C328E0((D2GameStrc*)ptGame, hMissile, hTarget, (Object_140C328E0_1*)&tDamage);
    nDamage = nDamage < 0 ? 0 : nDamage;
    int nMaxLife = StatsGetCurrentMaxHP(hOwner);
    int nLife = StatsGetCurrentStat(hOwner, 6, 0) + nDamage;
    nLife = nLife < nMaxLife ? nLife : nMaxLife;
    STATLIST_SetUnitStat(hOwner, 6, nLife, 0);
    if (ptMissilesTxt->bCollideKill)
        return 3;
    else
        return 2;
}
