// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1407DD180;
struct UNIT;
struct Object_140A71510;
struct Object_1407DE810;
struct Object_1407DE810_1;
struct Object_1407DE810
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};
struct Object_1407DE810_1
{
    Object_1407DE810* p00;              // 0x00
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* magicItem;   // 0x0000000149E8E230
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1407DD180** g_0000000149E8E298;   // 0x0000000149E8E298
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int INVENTORYCountUnidentified(UNIT*, unsigned char, Object_140A71510*, int*, int);   // 0x0000000140A71510

// 0x00000001407DE810
void sub_00000001407DE810(void* pArg1)
{
    void* pLocal1 = ((Object_1407DE810_1*)g_0000000149E8E298)->p00->pC8;
    int nLocal2 = 9;
    int nLocal3 = 0;
    magicItem = (UNIT*)((void* (*)(void*, void*))pLocal1)(g_0000000149E8E298, &nLocal2);
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(!INVENTORYCountUnidentified(player, 0, 0, 0, 0), "INVENTORYCountUnidentified(player, INV_PLAYER_MAIN_PAGE) == 0");
#line 386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(sub_0000000140A40370((UNIT*)magicItem) & 16, "TEST_FLAG(ITEMSDataGetFlags(magicItem), ITEM_FLAG_IDENTIFIED)");
}
