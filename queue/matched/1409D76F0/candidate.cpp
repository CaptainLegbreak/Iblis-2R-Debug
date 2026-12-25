// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D76F0;
struct Object_1409D76F0
{
    int n00;                            // 0x00
};

int SKILLS_GetClassIdFromSkillId(unsigned char, int);   // 0x00000001409D7680

// 0x00000001409D76F0
int sub_00000001409D76F0(unsigned char nArg1, int nArg2, Object_1409D76F0* pnPlayerClass)
{
#line 3579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pnPlayerClass, "pnPlayerClass");
    int nLocal1 = SKILLS_GetClassIdFromSkillId(nArg1, nArg2);
    pnPlayerClass->n00 = nLocal1;
    return nLocal1 != 8;
}
