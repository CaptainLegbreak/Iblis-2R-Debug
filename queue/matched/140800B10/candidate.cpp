// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140800B10;
struct Object_140800B10
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int RosterPetsCountOfMonsterClass(void*, short);   // 0x0000000140511120
bool CorrectAmountOfManaUsed(int);   // 0x0000000140756AA0

// 0x0000000140800B10
void sub_0000000140800B10(Object_140800B10* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(RosterPetsCountOfMonsterClass(pLocal1, 353) == 1, "RosterPetsCountOfMonsterClass(player, MONSTERCLASS_HYDRA3) == 1");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}
