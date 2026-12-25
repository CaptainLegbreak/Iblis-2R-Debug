// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillListStrc;
struct Object_1409D4850;
struct Object_140BF58D0;
struct UNIT;
struct Object_140C6DAC0;
struct Object_140C6DAC0_1;
struct Object_140C6DAC0
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};
struct Object_140C6DAC0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_00000001409D4850(Object_1409D4850*);   // 0x00000001409D4850
void* sub_00000001409D48C0(void**);   // 0x00000001409D48C0
void sub_00000001409D4AC0_Forward(UNIT*, int, void*, int);   // 0x00000001409D4AC0
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
int sub_0000000140BF58D0(Object_140BF58D0*, UNIT*, int, int, int);   // 0x0000000140BF58D0
// iblis: differs the caller passes 5 arguments

// 0x0000000140C6DAC0
void sub_0000000140C6DAC0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return;
    }
    Object_140C6DAC0_1* hSkillInfo = (Object_140C6DAC0_1*)UNITS_GetSkillList((UNIT*)pArg2);
#line 1603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(hSkillInfo, "hSkillInfo");
    if (!hSkillInfo)
    {
        return;
    }
    Object_140C6DAC0* pLocal2 = (Object_140C6DAC0*)sub_00000001409D48C0((void**)hSkillInfo);
    while (pLocal2)
    {
        int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x64D);
        void* pLocal4 = sub_00000001409D4850((Object_1409D4850*)pLocal2);
        if (!pLocal2->n40 && !StatsGetCurrentStat((UNIT*)pArg2, 107, *(unsigned short*)((char*)&nLocal3 + 0)) && !StatsGetCurrentStat((UNIT*)pArg2, 97, *(unsigned short*)((char*)&nLocal3 + 0)))
        {
#line 1619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2_ASSERT_TEXT(SkillsGetItemId(pLocal2) == -1, "SkillsGetItemId(hSkill) == INVALID_UNIT_ID");
            if (pLocal2 == hSkillInfo->p18)
            {
                sub_0000000140BF58D0((Object_140BF58D0*)pArg1, (UNIT*)pArg2, nLocal3, 0, 1);
            }
            sub_00000001409D4AC0_Forward((UNIT*)pArg2, nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x659);
        }
        pLocal2 = (Object_140C6DAC0*)pLocal4;
    }
}
