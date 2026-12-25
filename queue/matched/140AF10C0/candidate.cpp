// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140AF10C0;
struct Object_140AF10C0_1;
struct Object_140AF10C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140AF10C0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};

int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140AF10C0
void sub_0000000140AF10C0(void* pArg1, int nArg2)
{
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 3, "hMissile && UnitGetType(hMissile) == UNIT_MISSILE");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 3)
    {
        return;
    }
    Object_140AF10C0* pLocal1 = (Object_140AF10C0*)pArg1;
    Object_140AF10C0_1* ptMissileData = (Object_140AF10C0_1*)pLocal1->p10;
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(ptMissileData, "ptMissileData");
    if (!ptMissileData)
    {
        return;
    }
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -1 && nArg2 < DataTablesGetNumMissileStats(UnitGetGameVersion((UNIT const*)pArg1)), "nClass >= -1 && nClass < DataTablesGetNumMissileStats(UnitGetGameVersion(hMissile))");
    ptMissileData->n04 = *(unsigned short*)&nArg2;
}
