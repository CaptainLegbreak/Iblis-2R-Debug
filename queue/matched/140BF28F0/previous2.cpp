// Sets the level of a unit's skill and starts it at once when it is a passive one.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x22];
    short wSrvStFunc;                       // 0x4C
};
enum D2UnitType
{
    UNIT_MONSTER = 1
};
struct D2SkillLevelStrc
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
typedef void (*SrvDoFunction)(void*, void*, int, int);
extern SrvDoFunction g_00000001499C4DF0[];   // 0x00000001499C4DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550
// iblis: differs the types here are placeholders, and the code is the same
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int GameGetNextCastId(void* ptGame);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF28F0
void sub_0000000140BF28F0(UNIT* hUnit, int nSkillId, int nLevel, int bRemove)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
#line 4946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nSkillId >= 0 && nSkillId < DataTablesGetNumSkills(ver));
    if (nSkillId < 0 || nSkillId >= DataTablesGetNumSkills(ver))
        return;
#line 4953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER || nLevel <= DataTablesGetSkillMax(ver, nSkillId));
#line 4955 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_00000001409D4EB0(hUnit, nSkillId, nLevel, bRemove, (void*)__FILE__, __LINE__);
    sub_0000000140BF4550(hUnit);
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    D2SkillLevelStrc* ptSkill = (D2SkillLevelStrc*)sub_00000001409D4A50(hUnit, nSkillId, -1);
    if (ptSkill && ptSkillsTxt && (ptSkillsTxt->an24[0] & gdwBitMasks[4]))
    {
        short nFunction = ptSkillsTxt->wSrvStFunc;
        if (nFunction >= 0 && nFunction < 91 && g_00000001499C4DF0[nFunction])
        {
            int nCastId = GameGetNextCastId(SUNIT_GetGameFromUnit(hUnit));
            int nOldCastId = GetUnitCastId(hUnit);
            sub_00000001409F65C0((UNIT*)hUnit, nCastId);
            g_00000001499C4DF0[nFunction](SUNIT_GetGameFromUnit(hUnit), hUnit, nSkillId, ptSkill->n40);
            sub_00000001409F65C0((UNIT*)hUnit, nOldCastId);
        }
    }
}
