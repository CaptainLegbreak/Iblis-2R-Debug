// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2SkillStrc;
struct UNIT;
struct Object_140A00A00;
struct Object_140A00A00_1;
struct Object_140A00A00_1
{
    char _unk0x00[0x6];
};
struct Object_140A00A00
{
    char _unk0x00[0x34];
    char n34;                           // 0x34
    char _unk0x35[0x3];
    Object_140A00A00_1 a38[1];
};

void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140A00A00
bool sub_0000000140A00A00(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, unsigned short nArg5, int nArg6)
{
    bool nLocal1 = !nArg5 || (nArg5 == 2 && nArg2) || (nArg5 == 1 && !nArg2);
    if (!nLocal1)
    {
        return false;
    }
    if (nArg6)
    {
        switch ((int)nArg5)
        {
        case 0:
        case 1:
            if (!ITEMSIsA((UNIT*)pArg3, nArg6) && !ITEMSIsA((UNIT*)pArg4, nArg6))
            {
                return false;
            }
            break;
        case 2:
            if (!ITEMSIsA((UNIT*)pArg3, nArg6) || !ITEMSIsA((UNIT*)pArg4, nArg6))
            {
                return false;
            }
            break;
        default:
#line 4924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Invalid value for SkillPassiveDualWieldType");
            return false;
        }
        if (nArg6 == 48)
        {
            void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg1);
            if (!pLocal2)
            {
                return false;
            }
            Object_140A00A00* pLocal3 = (Object_140A00A00*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal2);
            if (!pLocal3)
            {
                return false;
            }
            short nLocal4 = (short)((unsigned short*)(&pLocal3->a38[0]))[0];
            if (pLocal3->n34 != 2 || nLocal4 <= 0 || !sub_0000000140A41060(UnitGetGameVersion((UNIT const*)pArg1), nLocal4, 48))
            {
                return false;
            }
        }
    }
    return true;
}
