// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D4EB0;
struct Object_1409D4EB0_1;
struct UNIT;
struct Object_1409D4EB0_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1409D4EB0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
void sub_00000001409D4120(void*, int, unsigned char);   // 0x00000001409D4120
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4BD0(void*, int);   // 0x00000001409D4BD0
void sSkillsRemoveSkill(UNIT*, int, int, void*, int);   // 0x00000001409DDC60
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409D4EB0
void sub_00000001409D4EB0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    if (nArg3 == 0)
    {
        if (nArg4 != 0)
            sSkillsRemoveSkill(pArg1, nArg2, 0, pArg5, nArg6);
        else
        {
            Object_1409D4EB0* pLocal1 = (Object_1409D4EB0*)sub_00000001409D4A50(pArg1, nArg2, -1);
            if (!pLocal1)
            {
                sub_00000001409D4BD0(pArg1, nArg2);
                pLocal1 = (Object_1409D4EB0*)sub_00000001409D4A50(pArg1, nArg2, -1);
                if (!pLocal1)
                    return;
            }
            pLocal1->n40 = nArg3;
#line 1183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
            D2_ASSERT_TEXT(pLocal1->n40 <= DataTablesGetSkillMax(UNITS_GetDataSet((UNIT const*)pArg1), nArg2) || UnitGetType(pArg1) == 1, "ptSkill->nBaseLevel <= DataTablesGetSkillMax(UnitGetGameVersion(hUnit), nSkillId) || UnitGetType(hUnit) == UNIT_MONSTER");
        }
    }
    else
    {
        Object_1409D4EB0_1* pLocal2 = (Object_1409D4EB0_1*)sub_00000001409D4A50(pArg1, nArg2, -1);
        if (!pLocal2)
            pLocal2 = (Object_1409D4EB0_1*)sub_00000001409D4BD0(pArg1, nArg2);
        if (pLocal2)
            pLocal2->n40 = nArg3;
#line 1199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(UnitGetType(pArg1) == 1 || pLocal2->n40 <= DataTablesGetSkillMax(UNITS_GetDataSet((UNIT const*)pArg1), nArg2), "UnitGetType(hUnit) == UNIT_MONSTER || ptSkill->nBaseLevel <= DataTablesGetSkillMax(UnitGetGameVersion(hUnit), nSkillId)");
    }
    sub_00000001409D4120(pArg1, nArg2, 0);
}
