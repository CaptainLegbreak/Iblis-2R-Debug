// Frozen armor's event: freezes the one that hurt the unit in melee for the time of the skill's first calculation.
#include "D2Assert.h"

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
    char _unk0x00[0x166];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x28];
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

enum UNITEVENT
{
    UNITEVENT_DAMAGEDINMELEE = 1,
    UNITEVENT_ATTACKEDINMELEE = 3
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E21630
int sub_0000000140E21630(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3)
{
#line 1636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nEvent == UNITEVENT_DAMAGEDINMELEE || nEvent == UNITEVENT_ATTACKEDINMELEE);
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 0 && UnitGetType(hTarget) != 1)
        return 0;
    if (pDamage)
    {
        D2DamageStrc* ptDamage = (D2DamageStrc*)pDamage;
        if (ptDamage->tHead.nPhysicalDamage <= 0)
            return 0;
    }
    int nSkillId = nParam1;
    int nLevel = nParam2;
    int nCastId = nParam3;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
#line 1662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags |= 0x20;
    tDamage.tTail.n04 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nLevel);
    int nOldCastId = GetUnitCastId(hUnit);
    sub_00000001409F65C0((UNIT*)hUnit, nCastId);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    sub_00000001409F65C0((UNIT*)hUnit, nOldCastId);
    if (ptSkillsTxt->anOverlay[0] >= 0 && ptSkillsTxt->anOverlay[0] < DataTablesGetNumOverlays(ptGame->gameVersion))
        UNITS_SetOverlay(hTarget, ptSkillsTxt->anOverlay[0], 0);
    return 1;
}
