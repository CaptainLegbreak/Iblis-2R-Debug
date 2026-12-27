// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct UNIT;

void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9620(D2DynamicPathStrc*);   // 0x00000001409E9620
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140BE8880(D2GameStrc*, UNIT*, int);   // 0x0000000140BE8880

// 0x0000000140BE8B00
void sub_0000000140BE8B00(void* ptGame, void* pArg2, int nArg3, unsigned int nArg4, unsigned int nArg5)
{
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg2);
    PATH_SetTargetPos(pLocal1, nArg4, nArg5);
    sub_00000001409E9620((D2DynamicPathStrc*)pLocal1);
    sub_0000000140BE8880((D2GameStrc*)ptGame, (UNIT*)pArg2, nArg3);
}
