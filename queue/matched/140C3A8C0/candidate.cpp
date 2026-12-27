// Immolation Arrow's hit: the fires on the ground, and the damage around the place.
struct UNIT;
struct D2GameStrc;
struct Object_140C328E0_1;
struct Record_1400C5F30;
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
    char _unk0x00[0x46];
    short awHitSubMissile[1];               // 0x46
    char _unk0x48[0x28];
    int dwHitPar[2];                        // 0x70
    char _unk0x78[0x34];
    int dwSubCalc[1];                       // 0xAC
    char _unk0xB0[0x20];
    int dwHitFlags;                         // 0xD0
    unsigned short wResultFlags;            // 0xD4
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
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

struct NullOptStrc
{
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
extern const NullOptStrc g_0000000145D1DE1F;   // 0x0000000145D1DE1F
// iblis: differs it is an empty tag object

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
void MISSMODE_CreateImmolationArrowHitSubmissiles(D2GameStrc* ptGame, UNIT* hMissile, int nRange, int nMissile, int nFrames);   // 0x0000000140C33640
int sub_0000000140C328E0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C328E0_1* pArg4);   // 0x0000000140C328E0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea);   // 0x0000000140BF3B60
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x0000000140C3A8C0
int MISSMODE_SrvHit09_ImmolationArrow(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__));
    if (!ptMissilesTxt)
        return 1;
    int nSkillId = sub_0000000140AF0260(hMissile);
    int nLevel = sub_0000000140AF0030(hMissile);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (ptMissilesTxt->awHitSubMissile[0] >= 0)
    {
        STATLIST_SetUnitStat(hMissile, 56, 0, 0);
        STATLIST_SetUnitStat(hMissile, 134, 0, 0);
        int nFireRange = ptMissilesTxt->dwHitPar[0];
        if (nFireRange <= 0)
        {
            nFireRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[0], nSkillId, nLevel);
            nFireRange = nFireRange < 1 ? 1 : nFireRange;
        }
#line 3597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        int nFrames = sub_0000000140AE7410(ptGame->gameVersion, hMissile, hOwner, ptMissilesTxt->dwSubCalc[0], UnitGetClassEx(hMissile, __FILE__, __LINE__), nLevel);
        MISSMODE_CreateImmolationArrowHitSubmissiles(ptGame, hMissile, nFireRange, ptMissilesTxt->awHitSubMissile[0], nFrames);
    }
    int nRange = ptMissilesTxt->dwHitPar[1];
    if (nRange <= 0)
    {
        nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkill->dwCalc[1], nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    D2DamageStrc tDamage = {};
    sub_0000000140C328E0((D2GameStrc*)ptGame, hMissile, hTarget, (Object_140C328E0_1*)&tDamage);
    tDamage.tHead.n00 |= ptMissilesTxt->dwHitFlags;
    tDamage.tHead.wResultFlags |= ptMissilesTxt->wResultFlags;
    int nOldCastId = GetUnitCastId(hOwner);
    sub_00000001409F65C0((UNIT*)hOwner, GetUnitCastId(hMissile));
    sub_0000000140BF3B60(ptGame, hOwner, UnitGetGameX(hMissile), UnitGetGameY(hMissile), nRange, &tDamage, 0, g_0000000145D1DE1F);
    sub_00000001409F65C0((UNIT*)hOwner, nOldCastId);
    return 3;
}
