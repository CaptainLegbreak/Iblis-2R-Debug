// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F7C40;
struct Object_1409F7C40
{
    int n00;                            // 0x00
    char _unk0x04[0x34];
    void* p38;                          // 0x38
};

void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160

// 0x00000001409F7C40
void UNITS_SetTargetUnitForPlayerOrMonster(void* pArg1, void* pArg2)
{
    Object_1409F7C40* ptUnit = (Object_1409F7C40*)pArg1;
#line 2251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
#line 2253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT((!ptUnit->n00 || ptUnit->n00 == 1), "(ptUnit->eType == UNIT_PLAYER) || (ptUnit->eType == UNIT_MONSTER)");
    PATH_SetPathTarget(ptUnit->p38, pArg2);
}
