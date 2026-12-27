// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillStrc;
struct UNIT;
struct Object_1409F9CB0;
struct Object_1409F9CB0_1;
struct Object_1409F9CB0
{
    int _unk0x00[5];
};
struct Object_1409F9CB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* UNITS_GetMonModeAnimModulator(int, int);   // 0x0000000140A00690
int sub_0000000140A006F0(void*, int);   // 0x0000000140A006F0

extern Object_1409F9CB0 g_0000000145CD3370[];   // 0x0000000145CD3370
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409F9CB0
int UNITS_CanAnimModeUseVelocityModifier(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1409F9CB0_1* pLocal1;
    switch (nArg2)
    {
    case 0:
    {
        pLocal1 = (Object_1409F9CB0_1*)(g_0000000145CD3370 + nArg4);
        break;
    }
    case 1:
    {
        if (MonsterClassTestFlag(UnitGetGameVersion((UNIT const*)pArg1), nArg3, 8))
        {
            return sub_0000000140A006F0(pArg1, nArg4);
        }
        pLocal1 = (Object_1409F9CB0_1*)UNITS_GetMonModeAnimModulator(nArg3, nArg4);
        break;
    }
    default:
#line 3550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT((!nArg2 || nArg2 == 1), "(eTOU == UNIT_PLAYER) || (eTOU == UNIT_MONSTER)");
        return 0;
    }
    if (pLocal1->n04)
    {
        return 1;
    }
    if (!pLocal1->n00)
    {
        return 0;
    }
    void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = SKILLS_GetFlags((D2SkillStrc*)pLocal2);
    if (nLocal3 & 1 && !(nLocal3 & 0x1000))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
