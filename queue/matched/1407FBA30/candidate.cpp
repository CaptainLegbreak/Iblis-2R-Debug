// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;
struct Object_1407FBA30;
struct Object_1407FBA30
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool CorrectAmountOfManaUsed(int);   // 0x0000000140756AA0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407FBA30
void sub_00000001407FBA30(Object_1407FBA30* pArg1)
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    void* pLocal2 = sub_0000000140AE5EE0(UnitGetRoom((UNIT*)pLocal1), 1, 0);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(sub_00000001409136A0((UNIT*)pLocal2) == 2, "StatsGetAlignment(skeleton) == ALIGNMENT_GOOD");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}
