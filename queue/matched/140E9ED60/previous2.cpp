// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1409D5AE0;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_0000000140C767F0(void*, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, int, unsigned short, unsigned char, int);   // 0x0000000140C767F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C76980(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C76980
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void SCMD_SendSkillUseOnUnit(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C79040
int sub_0000000140C82BB0(void*, void*);   // 0x0000000140C82BB0

// 0x0000000140E9ED60
void sub_0000000140E9ED60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal4 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal4)
    {
        return;
    }
    int nLocal1 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 191);
    unsigned short nLocal2 = 0;
    unsigned char nLocal3 = (unsigned char)SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal4, 1, 0);
    int nLocal5 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 197);
    void* hPath = sub_00000001409F41F0((UNIT*)pArg1);
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hPath, "hPath");
    if (!hPath)
    {
        return;
    }
    bool nLocal7 = SKILLS_GetFlags((D2SkillStrc*)pLocal4) & 1 && sub_00000001409E88A0((D2DynamicPathStrc*)hPath) > 0;
    if (pArg3 && sub_0000000140C82BB0(pArg3, pArg2))
    {
        if (nLocal7)
        {
            sub_0000000140C76980(pArg2, 1, nLocal5, (unsigned char)UnitGetType((UNIT*)pArg3), UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 217), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), nLocal2, nLocal3, 0);
        }
        else
        {
            SCMD_SendSkillUseOnUnit(pArg2, 1, nLocal5, (unsigned char)UnitGetType((UNIT*)pArg3), UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 231), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), nLocal2, nLocal3, 0);
        }
        return;
    }
    if (nLocal7)
    {
        sub_0000000140C767F0(pArg2, 1, nLocal5, (unsigned short)sub_00000001409F5770(pArg1), (unsigned short)sub_00000001409F57A0(pArg1), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), *(unsigned short*)((char*)&nLocal1 + 0), nLocal2, nLocal3, 0);
        return;
    }
    SCMD_SendUnitActionAtPosition(pArg2, 1, nLocal5, (unsigned short)sub_00000001409F5770(pArg1), (unsigned short)sub_00000001409F57A0(pArg1), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), nLocal2, nLocal3, 0);
}
