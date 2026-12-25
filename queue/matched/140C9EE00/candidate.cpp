// Puts a unit into its list, which is kept in order with the newest first.
#include "D2Assert.h"

struct D2AssertSite;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x0000[0x3638];
    struct D2UnitStrc* ptMissiles;          // 0x3638
};
struct D2UnitStrc
{
    int eType;                              // 0x000
    int nClass;                             // 0x004
    unsigned int dwId;                      // 0x008
    char _unk0x00C[0x14C];
    D2UnitStrc* ptNext;                     // 0x158
};
typedef unsigned int uint;
char* csprintf(char* szDest, const char* szFormat, ...);   // 0x0000000140547950
// iblis: differs the records it takes are written out in this unit
#include "D2Assert.h"
bool sub_0000000140546760(D2AssertSite* pSite, char* const& szMessage);   // 0x0000000140546760
// iblis: differs the records it takes are written out in this unit
#define D2_ASSERT_TEXT(expr, message) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140546760(&site, message); }() && (__debugbreak(), 0))))

D2UnitStrc** sub_0000000140C9ED20(int, void*, int);   // 0x0000000140C9ED20
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140C9EE00
void SUNIT_AddToList(D2GameStrc* ptGame, D2UnitStrc* ptUnit)
{
    D2UnitStrc** pptList;
    if (ptUnit->eType == 5)
        pptList = &ptGame->ptMissiles;
    else
        pptList = sub_0000000140C9ED20(UnitGetType((UNIT*)ptUnit), ptGame, ptUnit->dwId);
    D2UnitStrc* ptUnitCurr = *pptList;
    D2UnitStrc* ptUnitPrev = nullptr;
    while (ptUnitCurr && ptUnitCurr->dwId > ptUnit->dwId)
    {
        ptUnitPrev = ptUnitCurr;
        ptUnitCurr = ptUnitCurr->ptNext;
    }
    char szTemp[256];
#line 831 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(!ptUnitCurr || (ptUnitCurr->dwId != ptUnit->dwId), csprintf(szTemp, "Tried to add a duplicate unit - Type:%d Class:%d Id:%u\n", ptUnit->eType, ptUnit->nClass, uint(ptUnit->dwId)));
    ptUnit->ptNext = ptUnitCurr;
    if (ptUnitPrev)
        ptUnitPrev->ptNext = ptUnit;
    else
        *pptList = ptUnit;
}
