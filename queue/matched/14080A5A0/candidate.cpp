// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_14080A5A0;
struct Object_14080A5A0
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool CorrectAmountOfManaUsed(int);   // 0x0000000140756AA0
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x000000014080A5A0
void sub_000000014080A5A0(Object_14080A5A0* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = UnitGetType((UNIT*)pLocal1);
    int nLocal3 = UnitGetMode((UNIT const*)pLocal1);
    int nLocal4 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp", 41);
    D2COMMON_11013_ConvertMode(pLocal1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp", 42);
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(nLocal2 == 1 && nLocal4 == 430 && nLocal3 == 1, "transformedUnitType == UNIT_MONSTER && transformedUnitClass == MONSTERCLASS_WOLF && transformedUnitMode == MMODE_NEUTRAL");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(StatsUnitIsDisguised(pLocal1), "StatsUnitIsDisguised(player)");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessDruidBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}
