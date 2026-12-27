// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE550(D2AssertSite*, const char*, ...);   // 0x00000001403AE550
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE550(&site, message); }() && (__debugbreak(), 0))))

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_1409D5AE0;
struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x234];
    int dwCost1Calc;                    // 0x234
    int dwCost2Calc;                    // 0x238
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409DF090
int sub_00000001409DF090(UNIT* pArg1, Object_1409D5AE0* pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (StatsGetState_1409D1C80(pArg1, 185))
    {
        D2StatListStrc* statsList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 185);
#line 2048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_MESSAGE(statsList, "Local cooldown state is active on the unit but no statslist was found");
        int nLocal2;
        if (statsList && (nLocal2 = STATLIST_GetStatValue(nLocal1, statsList, 359, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x803))) > 0)
            return 0;
    }
    if (StatsGetState_1409D1C80(pArg1, 121))
    {
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
        if (pLocal3)
        {
            int nLocal4 = SkillsGetLevel(pArg1, pArg2, 1, 0);
            int nLocal5 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x811);
            int nLocal6 = pLocal3->dwCost1Calc;
            int nLocal7 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, nLocal6, nLocal5, nLocal4);
            int nLocal8 = SkillsGetLevel(pArg1, pArg2, 1, 0);
            int nLocal9 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x812);
            int nLocal10 = pLocal3->dwCost2Calc;
            int nLocal11 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, nLocal10, nLocal9, nLocal8);
            if (nLocal7 > 0 || nLocal11 > 0)
                return 0;
        }
    }
    return 1;
}
