// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillStrc;
struct UNIT;

extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001404A07E0(void*, int);   // 0x00000001404A07E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409DC8E0(unsigned char, int, int);   // 0x00000001409DC8E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140708CF0
void sub_0000000140708CF0(UNIT* pArg1, int nArg2, int nArg3)
{
#line 1228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pArg1 == UnitGetControl(UnitGetControlIndex()), "hPlayer == UnitGetControl()");
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    int nLocal2;
    if (pLocal1 && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x4D1) == nArg2 && (nLocal2 = SkillsGetItemId(pLocal1)) != -1)
        return;
    int nLocal3 = sub_00000001409DC8E0(UnitGetGameVersion((UNIT const*)pArg1), nArg2, nArg3);
    if (nLocal3 <= 0)
        return;
    if (StatsGetState(pArg1, 114))
        return;
    if (StatsGetCurrentStat(pArg1, 8, 0) < nLocal3)
        return;
    if (g_0000000149E9FCD1)
        return;
    if (sub_00000001404A07E0(pArg1, -nLocal3))
        sub_0000000140912830(pArg1, 8, -nLocal3, 0);
}
