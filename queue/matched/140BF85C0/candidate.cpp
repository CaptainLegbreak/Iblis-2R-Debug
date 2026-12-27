// An item's or skill's event: damage around the unit by the skill of the event.
#include "D2Assert.h"

struct UNIT;
struct Object_140C25E40;
struct D2DamageStrc;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xFE];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    char _unk0x190[0xBD];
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
extern const NullOptStrc g_0000000145D1685D;   // 0x0000000145D1685D

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4CD60(D2GameStrc*, UNIT*, D2DamageStrc*);   // 0x0000000140E4CD60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C21650(void*, UNIT*, UNIT*, Object_140C25E40*, int, unsigned char);   // 0x0000000140C21650
void sub_0000000140E4CEF0(D2GameStrc*, UNIT*, D2DamageStrc*);   // 0x0000000140E4CEF0
void sub_0000000140BF1EA0(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1EA0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea);   // 0x0000000140BF3B60

// 0x0000000140BF85C0
int sub_0000000140BF85C0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel)
{
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 0 && UnitGetType(hTarget) != 1)
        return 0;
    if (ptEventDamage)
    {
        D2DamageStrc* ptDamage = ptEventDamage;
        if (ptDamage->tHead.nPhysicalDamage <= 0)
            return 0;
    }
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 5766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    D2DamageStrc tDamage = {};
    tDamage.tHead.n00 |= ptSkill->dwHitFlags;
    tDamage.tHead.wResultFlags |= ptSkill->wResultFlags | 1;
    if (ptSkill->dwHitClass)
        tDamage.tTail.nHitClass = ptSkill->dwHitClass;
    if (nEvent == 5)
    {
        UNIT* hAttacked = SUNIT_GetTargetUnit(ptGame, hUnit);
        sub_0000000140E4CD60((D2GameStrc*)ptGame, hUnit, (D2DamageStrc*)&tDamage);
        sub_0000000140C21650(ptGame, hUnit, hAttacked, (Object_140C25E40*)&tDamage, 0, ptSkill->nSrcDamage);
        sub_0000000140E4CEF0(ptGame, hUnit, &tDamage);
    }
    else
    {
        tDamage.tHead.n00 |= 1;
        sub_0000000140BF1EA0(hUnit, &tDamage, nSkillId, nLevel);
        sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nLevel);
    }
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nLevel);
    sub_0000000140BF3B60(ptGame, hUnit, nX, nY, nRange, &tDamage, 0, g_0000000145D1685D);
    return 1;
}
