// Whether a player can pay for the skill it uses: with a charge of its item or with mana.
#include "D2Assert.h"

struct Object_1409D5AE0;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int nParam2;                            // 0x28
    int nTargetType;                        // 0x2C
    int nTargetId;                          // 0x30
    char _unk0x34[0x1C];
    int nCharges;                           // 0x50
};
struct D2SkillsTxt
{
    char _unk0x000[0x4E];
    short wState;                           // 0x04E
    char _unk0x050[0x1D8];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int SkillsGetItemId(void*);   // 0x00000001409D51D0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000140BF6530
int SKILLS_HasManaOrChargesForUsedSkill(UNIT* hUnit)
{
    if (UnitGetType(hUnit) != 0)
        return 1;
    void* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    int nItemId = SkillsGetItemId(hSkill);
    if (nItemId != -1)
    {
        D2SkillStrc* ptSkill = (D2SkillStrc*)hSkill;
        if (ptSkill->nCharges <= 0)
            return 0;
        return 1;
    }
    D2SkillsTxt* ptData = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(hSkill);
    if (!ptData)
        return 0;
    int nLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 1, 0) - 1;
#line 1310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptData);
    if (nLevel < 0)
        nLevel = 0;
    int nMana = ptData->nMana + ptData->nLevelMana * nLevel;
    nMana <<= ptData->nManaShift;
    if (ptData->wState == 116 && StatsUnitIsDisguised(hUnit))
        return 1;
    if (StatsGetCurrentStat(hUnit, 8, 0) >= nMana)
        return 1;
    return 0;
}
