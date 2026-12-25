// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1403A9060;
struct Object_1403A9060_1;
struct Object_1403A9060_2;
struct Object_1403A9060
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1403A9060_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1403A9060_2
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014039A590(void*);   // 0x000000014039A590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001403A9060
void* sub_00000001403A9060(void* pArg1)
{
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    Object_1403A9060* pLocal1 = (Object_1403A9060*)pArg1;
    Object_1403A9060_1* monsterInfo = (Object_1403A9060_1*)pLocal1->p10;
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(monsterInfo, "monsterInfo");
    if (!monsterInfo)
    {
        return 0;
    }
    Object_1403A9060_2* pLocal3 = (Object_1403A9060_2*)(&monsterInfo->n30);
    if (pLocal3->n04 != 0xFFFF)
    {
        return sub_000000014039A590(pArg1);
    }
    else
    {
        if (pLocal3->n02 != 0xFFFF)
        {
            return sub_0000000140F44550(pLocal3->n02);
        }
        else
        {
            return gszEmptyAssertText;
        }
    }
}
