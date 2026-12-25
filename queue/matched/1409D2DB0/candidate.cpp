// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct UNIT;
struct Object_1409D2DB0;
struct Object_1409D2DB0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409D2DB0
int sub_00000001409D2DB0(void* pArg1, int nArg2)
{
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return 0;
    }
    Object_1409D2DB0* pLocal1 = (Object_1409D2DB0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        return ((int*)((void*)pLocal1->a2C8[15]))[nArg2 >> 5] & ((int*)gdwBitMasks)[nArg2 & 31];
    }
    else
    {
        return ((int*)((void*)pLocal1->a2C8[14]))[nArg2 >> 5] & ((int*)gdwBitMasks)[nArg2 & 31];
    }
}
