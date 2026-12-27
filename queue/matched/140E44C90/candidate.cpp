// Puts a shout's or curse's state on the target when the blow landed, or the skill's own state on the unit.
#include "D2Assert.h"

struct Game;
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
    char _unk0x00[0xA0];
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
bool sub_0000000140E44A30(Game*, UNIT*, int, int, int);   // 0x0000000140E44A30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E44C90
bool sub_0000000140E44C90(D2GameStrc* ptGame, UNIT* unit, UNIT* target, int nSkillId, int nSkillLevel, D2DamageStrc* ptDamage)
{
    const D2SkillsTxt* skillData = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
#line 2379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(skillData);
    if (!skillData)
        return false;
    if (skillData->wAuraTargetState >= 0 && skillData->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion) && (ptDamage->tHead.wResultFlags & 1))
    {
#line 2389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        D2_ASSERT(target);
        if (!target)
            return false;
        if (sub_0000000140E44A30((Game*)ptGame, (UNIT*)target, skillData->wAuraTargetState, nSkillId, nSkillLevel))
            return true;
    }
    if (skillData->wAuraState > 0 && skillData->wAuraState < DataTablesGetNumStates(ptGame->gameVersion))
    {
#line 2404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        D2_ASSERT(unit);
        if (!unit)
            return false;
        if (sub_0000000140E44A30((Game*)ptGame, (UNIT*)unit, skillData->wAuraState, nSkillId, nSkillLevel))
            return true;
    }
    return false;
}
