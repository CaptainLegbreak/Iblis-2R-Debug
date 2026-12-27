// Leap's step: lands with a stomp around the unit, or goes on in the air.
#include "D2Assert.h"

struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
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
    char _unk0x08[0xC];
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
extern const NullOptStrc g_0000000145D6C383;   // 0x0000000145D6C383

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_0000000140E44450(D2GameStrc*, UNIT*, D2SkillStrc*);   // 0x0000000140E44450
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea);   // 0x0000000140BF3B60
int sub_0000000140E44220(D2GameStrc*, UNIT*, D2SkillStrc*);   // 0x0000000140E44220
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20

// 0x0000000140E41D80
int sub_0000000140E41D80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = (D2SkillStrc*)sub_00000001409D4A80(hUnit, nSkillId, 0);
#line 2139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
    int bMonster = UnitGetType(hUnit) == 1;
    int nFlags = SKILLS_GetFlags(hSkill);
    if (nFlags & 0x100)
    {
        if (sub_0000000140E44450(ptGame, hUnit, hSkill) && !bMonster)
        {
            D2DamageStrc tDamage = {};
            tDamage.tHead.wResultFlags = 9;
            int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
            sub_0000000140BF3B60(ptGame, hUnit, 0, 0, nRange, &tDamage, 0, g_0000000145D6C383);
        }
        return 1;
    }
    if (nFlags & 0x80)
        return sub_0000000140E44220(ptGame, hUnit, hSkill);
    if (!bMonster)
        SKILLS_SetFlags(hSkill, 0);
    return 1;
}
