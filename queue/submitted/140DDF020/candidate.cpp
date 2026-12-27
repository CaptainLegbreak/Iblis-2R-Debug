// Blood Oath: the warlock's pets take a part of the damage it would take.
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
    char _unk0x00[0x112];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x7D];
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

struct D2BloodOathStrc
{
    int nDamage = 0;                        // 0x00
    int nTargets = 0;                       // 0x04
    int nHitClass = 0;                      // 0x08
    UNIT* hAttacker = nullptr;              // 0x10
};
void sub_0000000140DE4630(D2GameStrc*, UNIT*, UNIT*, void*);   // 0x0000000140DE4630

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int sub_0000000140D78400(UNIT*, int, unsigned char);   // 0x0000000140D78400
int sub_0000000140D78350_GetPetTotal(UNIT*);   // 0x0000000140D78350
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC5D20(void*, void*, void*, int, void*);   // 0x0000000140BC5D20
void sub_0000000140D780D0(D2GameStrc*, UNIT*, void*, void*, int, unsigned char);   // 0x0000000140D780D0
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void*, void*, bool);   // 0x0000000140D77FF0
// iblis: differs the callback and its data have types of this unit here

// 0x0000000140DDF020
int sub_0000000140DDF020(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel)
{
    if (!hUnit || !ptEventDamage || !hAttacker)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    D2DamageStrc* ptDamage = ptEventDamage;
    if (ptDamage->tTail.n1C <= 0)
        return 0;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nLevel);
    if (nMaximum <= 0)
        return 0;
    int nPetType = ptSkill->bPetType;
    bool bPetType = nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion);
    const unsigned char bAll = 1;
    int nPets = bPetType ? sub_0000000140D78400(hUnit, nPetType, bAll) : sub_0000000140D78350_GetPetTotal(hUnit);
    if (nPets <= 0)
        return 0;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nLevel);
    if (nPercent <= 0)
        return 0;
    int nMost = 100;
    int nLeast = 1;
    nPercent = *(int*)sub_0000000140502C70(&nPercent, &nLeast, &nMost);
    int nLeastPets = 1;
    nPets = *(int*)sub_0000000140502C70(&nPets, &nLeastPets, &nMaximum);
#line 909 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    int nShared = sub_000000014040F460(ptDamage->tTail.n1C, nPercent, 100, __FILE__, __LINE__);
    int nPerPet = nShared / nPets;
    ptDamage->tTail.n1C -= nShared;
    int nNone = 0;
    ptDamage->tTail.n1C = *(int*)bcMax(&ptDamage->tTail.n1C, &nNone);
    sub_0000000140BC5D20(ptGame, hAttacker, hUnit, nShared, (void*)"BLOODOATH");
    D2BloodOathStrc tOath = {};
    tOath.nDamage = nPerPet;
    tOath.nTargets = nPets;
    tOath.nHitClass = ptDamage->tTail.nHitClass;
    tOath.hAttacker = hAttacker;
    if (bPetType)
        sub_0000000140D780D0(ptGame, hUnit, (void*)&sub_0000000140DE4630, &tOath, nPetType, bAll);
    else
        sub_0000000140D77FF0(ptGame, hUnit, (void*)&sub_0000000140DE4630, &tOath, false);
    return 1;
}
